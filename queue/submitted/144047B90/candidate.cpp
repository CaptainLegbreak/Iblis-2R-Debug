// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140345250;
struct Object_144047B90;
struct Object_144047B90
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};

extern char g_00000001489F7D48[];   // 0x00000001489F7D48
void* sub_0000000140345250(Object_140345250*);   // 0x0000000140345250
void* sub_00000001440476A0(void*, void*);   // 0x00000001440476A0
void sub_0000000144048DB0(void*);   // 0x0000000144048DB0

// 0x0000000144047B90
void* sub_0000000144047B90(Object_144047B90* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140345250((Object_140345250*)pArg1);
    pArg1->p00 = g_00000001489F7D48;
    pArg1->p10 = pArg2;
    void* pLocal1 = &pArg1->n18;
    sub_00000001440476A0(pLocal1, pArg3);
    sub_0000000144048DB0(pArg3);
    return pArg1;
}
