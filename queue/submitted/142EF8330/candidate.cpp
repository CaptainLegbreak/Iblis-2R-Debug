// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EF8330;
struct Object_142EF8330
{
    char _unk0x00[0x24];
    unsigned int n24;                   // 0x24
    int n28;                            // 0x28
};

struct Object_142EF88A0
{
    void sub_0000000142EF88A0();   // 0x0000000142EF88A0
    void* _unk0x00[1];
};
void sub_0000000142EF89F0(void*, int);   // 0x0000000142EF89F0

// 0x0000000142EF8330
void sub_0000000142EF8330(Object_142EF8330* pArg1, unsigned int nArg2)
{
    if (nArg2 > pArg1->n24)
    {
        if (pArg1->n24)
        {
            ((Object_142EF88A0*)pArg1)->sub_0000000142EF88A0();
        }
        pArg1->n24 = nArg2;
        sub_0000000142EF89F0(pArg1, nArg2);
        pArg1->n28 = 0;
    }
}
