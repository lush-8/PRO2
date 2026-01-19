static T max_suma_cami_helper(node_arbre* node)
{
    if (node == nullptr) return 0 ;
    else {
        T left = node->info + max_suma_cami_helper(node->segE) ;
        T right = node->info + max_suma_cami_helper(node->segD) ;

        if (left > right) return left ;
        else return right ;
    }
}

/* Pre: el parametre implicit no es buit */
/* Post: el resultat es la suma del cami de suma maxima del parametre implicit */
T max_suma_cami() const
{
    return max_suma_cami_helper(primer_node) ;
}