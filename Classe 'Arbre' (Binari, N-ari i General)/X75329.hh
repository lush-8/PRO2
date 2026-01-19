static int freq_helper(node_arbre* node, const T& x) 
{
    if (node == nullptr) return 0 ;
    else {
        if (node->info == x) return 1 + freq_helper(node->segE, x) + freq_helper(node->segD, x) ;
        else return freq_helper(node->segE, x) + freq_helper(node->segD, x) ;
    }
}

/* Pre: cert */
/* Post: el resultat indica el nombre d'aparicions de x en el p.i. */
int freq(const T& x) const
{
    return freq_helper(primer_node, x) ;
}