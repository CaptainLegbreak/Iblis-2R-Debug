// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EF83A0;
struct Object_142EF83A0
{
    char _unk0x00[0x20];
    unsigned int n20;                   // 0x20
    unsigned int n24;                   // 0x24
};

struct Object_142EF88A0
{
    void sub_0000000142EF88A0();   // 0x0000000142EF88A0
    void* _unk0x00[1];
};
void sub_0000000142EF89F0(void*, int);   // 0x0000000142EF89F0

// 0x0000000142EF83A0
void sub_0000000142EF83A0(Object_142EF83A0* pArg1)
{
    if (pArg1->n20 < pArg1->n24)
    {
        ((Object_142EF88A0*)pArg1)->sub_0000000142EF88A0();
        pArg1->n24 = pArg1->n20;
        sub_0000000142EF89F0(pArg1, pArg1->n24);
    }
}
