class Solution {
public:
    bool checkOverlap(int radius, int xCenter, int yCenter,
                      int x1, int y1, int x2, int y2) {
        
        // Closest point of rectangle to circle center
        int closestX = max(x1, min(xCenter, x2));
        int closestY = max(y1, min(yCenter, y2));
        
        // Distance between closest point and circle center
        int dx = closestX - xCenter;
        int dy = closestY - yCenter;
        
        // Check if closest point lies inside/on circle
        return dx * dx + dy * dy <= radius * radius;
    }
};