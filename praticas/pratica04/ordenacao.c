#include "ordenacao.h"

void bubble_sort(int *v, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (v[j] > v[j + 1]) {
                int temp = v[j];
                v[j] = v[j + 1];
                v[j + 1] = temp;
            }
        }
    }
}

void selection_sort(int *v, int n) {
    for (int i = 0; i < n - 1; i++) {
        int min_idx = i;
        for (int j = i + 1; j < n; j++) {
            if (v[j] < v[min_idx]) min_idx = j;
        }
        int temp = v[min_idx];
        v[min_idx] = v[i];
        v[i] = temp;
    }
}

void quick_sort(int *v, int baixo, int alto) {
    if (baixo < alto) {
        int pivo = v[alto];
        int i = (baixo - 1);
        for (int j = baixo; j <= alto - 1; j++) {
            if (v[j] < pivo) {
                i++;
                int temp = v[i];
                v[i] = v[j];
                v[j] = temp;
            }
        }
        int temp = v[i + 1];
        v[i + 1] = v[alto];
        v[alto] = temp;
        int pi = i + 1;

        quick_sort(v, baixo, pi - 1);
        quick_sort(v, pi + 1, alto);
    }
}