// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1432B3A10;
struct Object_1432B3BC0;
struct Object_1432B4500;
struct Object_1432A1F20;
struct Object_1432A1F20
{
    char _unk0x00[0x8];
    E8 n08;                             // 0x08
    E8 n09;                             // 0x09
    char _unk0x0A[0x2];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
};

int sub_00000001432B3680(void*);   // 0x00000001432B3680
int sub_00000001432B3A10(Object_1432B3A10*);   // 0x00000001432B3A10
int sub_00000001432B3BC0(Object_1432B3BC0*);   // 0x00000001432B3BC0
int sub_00000001432B4500(Object_1432B4500*);   // 0x00000001432B4500
int sub_00000001433CB450(unsigned char, int);   // 0x00000001433CB450

// 0x00000001432A1F20
void sub_00000001432A1F20(Object_1432A1F20* pArg1, void* pArg2)
{
    unsigned char nLocal1 = pArg2 ? (unsigned char)sub_00000001432B4500((Object_1432B4500*)pArg2) : (unsigned char)9;
    if (pArg1->n08 == (E8)9)
    {
        pArg1->n08 = (E8)nLocal1;
    }
    if (pArg1->n09 == (E8)136 && pArg2)
    {
        pArg1->n09 = (E8)(unsigned char)sub_00000001432B3A10((Object_1432B3A10*)pArg2);
    }
    if (!pArg1->n10)
    {
        pArg1->n10 = pArg2 ? sub_00000001432B3BC0((Object_1432B3BC0*)pArg2) - pArg1->n0C : 1;
    }
    if (!pArg1->n18)
    {
        pArg1->n18 = sub_00000001433CB450(nLocal1, pArg2 ? sub_00000001432B3680(pArg2) : 1);
        pArg1->n18 -= pArg1->n14;
    }
}
