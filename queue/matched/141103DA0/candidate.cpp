// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141103DA0;
struct Object_141103DA0
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};

void sub_00000001410BCBA0(void*, void*, void*, void*);   // 0x00000001410BCBA0
void* sub_0000000141125A90(void*);   // 0x0000000141125A90

// 0x0000000141103DA0
void* sub_0000000141103DA0(Object_141103DA0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = pArg1;
    void* pLocal2 = pArg2;
    void* pLocal3 = pArg3;
    void* pLocal4 = pArg4;
    sub_00000001410BCBA0(pLocal1, &pLocal2, &pLocal3, &pLocal4);
    pArg1->p20 = sub_0000000141125A90(pArg1);
    return pArg1;
}
