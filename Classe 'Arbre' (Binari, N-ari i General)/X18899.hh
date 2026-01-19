int arbsuma_helper(node_arbreNari* node, const int n) const
{
    if (node == nullptr) return 0 ;
    else {
        T sum = node->info ;

        for (int i = 0 ; i < n ; ++i) sum += arbsuma_helper(node->seg[i], n) ;
        node->info = sum ;
        return sum ;
    }
}

/* Pre: cert */
/* Post: asum és un arbre amb la mateixa estructura que el p.i.
         i cada node és la suma del node corresponent al p.i
         i tots els seus descendents al p.i. */
void arbsuma(ArbreNari& asum) const
{
    asum.primer_node = copia_node_arbreNari(primer_node) ;
    arbsuma_helper(asum.primer_node, asum.N) ;
}