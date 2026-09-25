class Solution {
public:

    set<string> unite(set<string>& a, set<string>& b)
    {
        set<string> ans = a;

        for (string s : b)
            ans.insert(s);

        return ans;
    }

    set<string> multiply(set<string>& a, set<string>& b)
    {
        set<string> ans;

        for (string x : a)
        {
            for (string y : b)
            {
                ans.insert(x + y);
            }
        }

        return ans;
    }

    set<string> solve(string& expression, int& i)
    {
        set<string> result;
        set<string> current;

        // Start with empty string
        current.insert("");

        while (i < expression.size() && expression[i] != '}')
        {
            if (expression[i] == ',')
            {
                // UNION
                result = unite(result, current);

                current.clear();
                current.insert("");

                i++;
            }
            else
            {
                set<string> part;

                if (expression[i] == '{')
                {
                    // Solve everything inside { }
                    i++; // skip '{'

                    part = solve(expression, i);

                    i++; // skip '}'
                }
                else
                {
                    // Single character
                    part.insert(string(1, expression[i]));
                    i++;
                }

                // Concatenate current with part
                current = multiply(current, part);
            }
        }

        // Add the last expression
        result = unite(result, current);

        return result;
    }

    vector<string> braceExpansionII(string expression)
    {
        int i = 0;

        set<string> ans = solve(expression, i);

        return vector<string>(ans.begin(), ans.end());
    }
};