#include <stdio.h>
#include <math.h>

float velocityCalc(float u, float a, float t, float v) {
    // Check which variable is set to NAN
    if (isnan(v)) {
        // Calculate and return final velocity (v)
        return u + a * t;
    } else if (isnan(u)) {
        // Calculate and return initial velocity (u)
        return v - a * t;
    } else if (isnan(a)) {
        // Calculate and return acceleration (a)
        return (v - u) / t;
    } else if (isnan(t)) {
        // Calculate and return time (t)
        return (v - u) / a;
    } else {
        // If none of the variables are set to NAN, return NAN
        return NAN;
    }
}

int main() {
    // Example usage:
    float initialVelocity = 100.0;
    float acceleration = 257.0;
    float time = 37.0;

    // Calculate final velocity (v) by setting it to NAN
    float finalVelocity = velocityCalc(initialVelocity, acceleration, time, NAN);

    // Print the result
    printf("Final Velocity (v): %.2f\n", finalVelocity);

    return 0;
}
