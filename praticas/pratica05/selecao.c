#include "selecao.h"

int linear_search(int *v, int n, int x) {
    for (int i = 0; i < n; i++) {
        if (v[i] == x) return i;
    }
    return -1;
}

int partition(int *v, int baixo, int alto) {
    int pivo = v[alto];
    int i = baixo;
    for (int j = baixo; j < alto; j++) {
        if (v[j] <= pivo) {
            int temp = v[i];
            v[i] = v[j];
            v[j] = temp;
            i++;
        }
    }
    int temp = v[i];
    v[i] = v[alto];
    v[alto] = temp;
    return i;
}

int quick_select(int *v, int baixo, int alto, int k) {
    if (k > 0 && k <= alto - baixo + 1) {
        int index = partition(v, baixo, alto);

        if (index - baixo == k - 1)
            return v[index];

        if (index - baixo > k - 1)
            return quick_select(v, baixo, index - 1, k);

        return quick_select(v, index + 1, alto, k - (index - baixo + 1));
    }
    return -1;
}