// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F66B40;
struct Object_142E88000;
struct Object_142E88000_1;
struct Object_142E88000
{
    void* p00;                          // 0x00
};
struct Object_142E88000_1
{
    int n00;                            // 0x00
};

void* sub_00000001413D6F40(void*);   // 0x00000001413D6F40
void* sub_00000001413E3DD0(void*);   // 0x00000001413E3DD0
void sub_0000000142E9AC70(void*, void*, int);   // 0x0000000142E9AC70
void* sub_0000000142EA0AB0(void*, void*);   // 0x0000000142EA0AB0
void* sub_0000000142F66B40(Object_142F66B40*);   // 0x0000000142F66B40

// 0x0000000142E88000
void sub_0000000142E88000(Object_142E88000* pArg1, int nArg2)
{
    void* pLocal1 = sub_0000000142F66B40((Object_142F66B40*)pArg1->p00);
    int nLocal3;
    int nLocal2 = ((Object_142E88000_1*)sub_0000000142EA0AB0(&nLocal3, &nArg2))->n00;
    int nLocal4 = nLocal2;
    void* pLocal5 = sub_00000001413E3DD0(pLocal1);
    void* pLocal6 = sub_00000001413D6F40(pLocal1);
    sub_0000000142E9AC70(pLocal6, pLocal5, nLocal4);
}
