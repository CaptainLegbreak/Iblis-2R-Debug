// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14531D5B0;
struct Object_14531D5B0
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};

extern char g_00000001493CFA00[];   // 0x00000001493CFA00
void sub_00000001456418C0(void*, void*);   // 0x00000001456418C0

// 0x000000014531D5B0
void* sub_000000014531D5B0(Object_14531D5B0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001456418C0(pArg1, pArg3);
    pArg1->p00 = g_00000001493CFA00;
    pArg1->p18 = pArg3;
    pArg1->p20 = pArg2;
    return pArg1;
}
