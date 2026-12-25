// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408C27C0_1;
struct Object_1408B98A0;
struct Object_1408B98A0_1;
struct Object_1408B98A0
{
    char _unk0x00[0x628];
    unsigned char n628;                 // 0x628
};
struct Object_1408B98A0_1
{
    void* p00;                          // 0x00
};

void* sub_0000000140357670(void*, void*);   // 0x0000000140357670
void sub_00000001408BC7F0(void*, void*);   // 0x00000001408BC7F0
void* sub_00000001408C27C0(Object_1408C27C0_1*, int);   // 0x00000001408C27C0

// 0x00000001408B98A0
void* sub_00000001408B98A0(Object_1408B98A0* pArg1, Object_1408B98A0_1* pArg2)
{
    void* pLocal1;
    sub_00000001408BC7F0(pArg1, &pLocal1);
    void* pLocal2 = sub_0000000140357670(&pArg1->n628, &pLocal1);
    pArg2->p00 = sub_00000001408C27C0((Object_1408C27C0_1*)(&pLocal2), 1);
    return pArg2;
}
