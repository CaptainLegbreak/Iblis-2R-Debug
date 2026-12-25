// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140728670;
struct Object_141696040;
struct Object_141696040_1;
struct Object_141696040
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};
struct Object_141696040_1
{
    void* p00;                          // 0x00
};

void sub_0000000140728670(Object_140728670*, void*);   // 0x0000000140728670
void sub_00000001416967F0(void*);   // 0x00000001416967F0

// 0x0000000141696040
void sub_0000000141696040(Object_141696040* pArg1, Object_141696040_1* pArg2)
{
    void* pLocal1 = &pArg1->n50;
    sub_0000000140728670((Object_140728670*)pLocal1, pArg2->p00);
    sub_00000001416967F0(pArg1);
}
