// La pila guarda indices con alturas crecientes. Cuando aparece una altura menor,
// cada indice que sale define un rectangulo que llega hasta el indice actual.
long largestRectangle(vector<int> h) {
    stack<int> pila;
    long mayor = 0;
    int n = (int)h.size();

    for (int i = 0; i <= n; i++) {
        int alturaActual = (i == n) ? 0 : h[i];

        while (!pila.empty() && h[pila.top()] >= alturaActual) {
            int altura = h[pila.top()];
            pila.pop();

            int bordeIzquierdo = pila.empty() ? -1 : pila.top();
            long ancho = i - bordeIzquierdo - 1;
            mayor = max(mayor, (long)altura * ancho);
        }

        if (i < n) {
            pila.push(i);
        }
    }

    return mayor;
}
