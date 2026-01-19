T arb_sumes_helper(node_arbre* node) const
{
    if (node == nullptr) return 0 ;
    int suma_left = arb_sumes_helper(node->segE) ;
    int suma_right = arb_sumes_helper(node->segD) ;
    node->info += suma_left + suma_right ;
    return node->info ;
}

/* Pre: cert */
/* Post: l'arbre asum és l'arbre suma del p.i. */
void arb_sumes(Arbre<int> &asum) const
{
    asum.primer_node = copia_node_arbre(primer_node) ;
    arb_sumes_helper(asum.primer_node) ;
}