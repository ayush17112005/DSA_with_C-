#include <iostream>
#include <cmath>
using namespace std;

#define sq(x) ((x) * (x))
#define EPS 1e-6

class Point {
public:
    int x, y;

    Point(int x = 0, int y = 0) {  // Add default values to the constructor
        this->x = x;
        this->y = y;
    }
};

class Line {
public:
    int a, b, c;

    Line(int a, int b, int c) {
        this->a = a;
        this->b = b;
        this->c = c;
    }
};

// Calculating the distance between the point P and the points (x, y)
double dist(double x, double y, Point p) {
    return sqrt(sq(x - p.x) + sq(y - p.y));
}

// Utility function to compute total distance of all the points
// when the chosen point on the given line has an x coordinate as X
double compute(Point p[], int n, Line l, double x) {
    double res = 0;

    // First let's find the Y coordinate on the line
    double y = -1 * (l.c + l.a * x) / l.b;

    // Actually we have point array of size n (Point p[] = [(x1, y1) (x2, y2) (x2, y3)...])
    // basically it's an array of points
    for (int i = 0; i < n; i++) {
        res += dist(x, y, p[i]);
    }

    return res;
}

// Utility method to find the minimum total cost
double findOptimumCostUtil(Point p[], int n, Line l) {
    // Now we will apply ternary search
    double low = -1e9;
    double high = 1e9;

    // Loop until the difference between low and high
    // becomes less than EPS
    while ((high - low) > EPS) {
        // mid1 and mid2 are representative x coordinates
        // of the search space
        double mid1 = low + (high - low) / 3;
        double mid2 = high - (high - low) / 3;

        double dist1 = compute(p, n, l, mid1);
        double dist2 = compute(p, n, l, mid2);

        // If mid2 point gives more total distance,
        if (dist1 < dist2)
            high = mid2;
        // If mid1 point gives more total distance,
        else
            low = mid1;
    }

    // Compute optimum distance cost by sending average
    // of low and high as X
    return compute(p, n, l, (low + high) / 2);
}

// Method to find optimum cost
double findOptimumCost(int points[][2], int n, Line l) {
    Point p[n];

    // Converting 2D array input to point array
    for (int i = 0; i < n; i++)
        p[i] = Point(points[i][0], points[i][1]);

    return findOptimumCostUtil(p, n, l);
}

int main() {
    Line l(1, -1, -3);
    int points[5][2] = {
        { -3, -2 }, { -1, 0 }, { -1, 2 }, { 1, 2 }, { 3, 4 }
    };
    int n = 5;
    cout << findOptimumCost(points, n, l) << endl;
    return 0;
}
