// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1417C1170;
struct Object_142F85450;
struct Object_142F85450_1;
struct Object_142F85450
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    Object_142F85450_1* p20;            // 0x20
};
struct Object_142F85450_1
{
    void* p00;                          // 0x00
};

bool sub_00000001417C1170(Object_1417C1170*, void*);   // 0x00000001417C1170
void sub_0000000142F753A0(void*, void*, void*, void*, void*, void*, unsigned char, unsigned char);   // 0x0000000142F753A0

// 0x0000000142F85450
void sub_0000000142F85450(Object_142F85450* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = pArg1->p00;
    unsigned char nLocal2 = (unsigned char)sub_00000001417C1170((Object_1417C1170*)pArg5, pArg1->p20->p00);
    void* pLocal3 = pArg1->p18;
    void* pLocal4 = pArg1->p10;
    void* pLocal5 = pArg1->p08;
    sub_0000000142F753A0(pLocal1, pArg3, pArg4, pLocal5, pLocal4, pLocal3, 1, nLocal2);
}
