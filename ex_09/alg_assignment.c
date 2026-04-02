#include <stdio.h>

double membership_slow(double v) {
    if (v <= 10) return 1.0;
    if (v >= 20) return 0.0;
    return (20 - v) / 10.0; // 線形に減少
}

double membership_normal(double v) {
    if (v <= 20 || v >= 50) return 0.0;
    if (v == 35) return 1.0;
    return (v < 35) ? (v - 20) / 15.0 : (50 - v) / 15.0; // 三角形の形
}

double membership_fast(double v) {
    if (v <= 40 || v >= 70) return 0.0;
    if (v == 55) return 1.0;
    return (v < 55) ? (v - 40) / 15.0 : (70 - v) / 15.0; // 三角形の形
}

double membership_very_fast(double v) {
    if (v <= 60) return 0.0;
    if (v >= 70) return 1.0;
    return (v - 60) / 10.0; // 線形に増加
}

int main() {
    // 0から80までの速度に対するメンバーシップ値を計算
    for (double v = 0.0; v <= 80.0; v += 1.0) {
        // 各メンバーシップ値を計算
        double slow = membership_slow(v);
        double normal = membership_normal(v);
        double fast = membership_fast(v);
        double very_fast = membership_very_fast(v);

        // 結果を出力
        printf("%.2f ", slow);
        printf("%.2f ", normal);
        printf("%.2f ", fast);
        printf("%.2f", very_fast);
        printf("\n"); // 区切りのための空行
    }

    return 0;
}
