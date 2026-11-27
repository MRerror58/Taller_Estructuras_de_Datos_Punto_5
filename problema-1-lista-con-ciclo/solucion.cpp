// HackerRank ya define SinglyLinkedListNode; aqui solo va la funcion que se pega.
// Floyd: el rapido avanza dos y el lento uno; si hay ciclo se encuentran, si no llega a nullptr.
bool has_cycle(SinglyLinkedListNode* head) {
    SinglyLinkedListNode* lento = head;
    SinglyLinkedListNode* rapido = head;

    while (rapido != nullptr && rapido->next != nullptr) {
        lento = lento->next;
        rapido = rapido->next->next;

        if (lento == rapido) {
            return true;
        }
    }

    return false;
}
