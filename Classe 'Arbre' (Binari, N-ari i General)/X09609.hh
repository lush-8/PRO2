node_arbre* sub_arrel_helper(const T& x, node_arbre* node, int& altura)
{
    if (node == nullptr) return nullptr ;
    else {
        if (node->info == x) return node ;
        ++altura ;
        int altura_left = altura ;
        int altura_right = altura ;
        node_arbre* node_left = sub_arrel_helper(x, node->segE, altura_left) ;
        node_arbre* node_right = sub_arrel_helper(x, node->segD, altura_right) ;

        if (node_left == nullptr and node_right == nullptr) return nullptr ;
        if (node_left == nullptr or node_right == nullptr) {
            if (node_left == nullptr) return node_right ;
            else return node_left ;
        }
        if (altura_left > altura_right) return node_right ;
        else return node_left ;
    }
}

/* Pre: p.i. = A, asub es buit */
/* Post: si A conte x, asub es el subarbre d'A resultat de la cerca;
   si A no conte x, asub es buit */
void sub_arrel(Arbre& asub, const T& x)
{
    int altura = 0 ;
    asub.primer_node = copia_node_arbre(sub_arrel_helper(x, primer_node, altura)) ;
}