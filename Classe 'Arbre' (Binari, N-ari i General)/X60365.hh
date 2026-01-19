bool buscar_helper(const T& x, node_arbreGen* node) const
{
    if (node == nullptr) return false ;
    else {
        if (node->info == x) return true ;
        else for (int i = 0 ; i < node->seg.size() ; ++i) {
            if (buscar_helper(x, node->seg[i])) return true ;
        }
        return false ;
    }
}

/* Pre: cert */
/* Post: el resultat indica si x es troba al p.i. o no */
bool buscar(const T& x) const
{
    return buscar_helper(x, primer_node) ;
}