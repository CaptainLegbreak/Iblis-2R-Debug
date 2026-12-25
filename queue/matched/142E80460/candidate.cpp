// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E80460;
struct Object_142E80460_1;
struct Object_142E80460_2;
struct Object_142E80460_2
{
    char _unk0x00[0xC8];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x7];
    unsigned char nD0;                      // 0xD0
};
struct Object_142E80460_1
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
};
struct Object_142E80460
{
    Object_142E80460_2* p00;                // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    Object_142E80460_1* p18;                // 0x18
    void* p20;                              // 0x20
};

extern char g_0000000149A6A898[];   // 0x0000000149A6A898
void* sub_0000000142B16660(void*);   // 0x0000000142B16660
void sub_0000000142E7AA10(void*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000142E7AA10
void* sub_0000000142E865D0(void*);   // 0x0000000142E865D0

// 0x0000000142E80460
void sub_0000000142E80460(Object_142E80460* pArg1, ...)
{
    void* pLocal1 = sub_0000000142E865D0(pArg1->p20);
    void* pLocal2 = &pArg1->p18->n78;
    void* pLocal3 = sub_0000000142B16660(pArg1->p10);
    sub_0000000142E7AA10(g_0000000149A6A898, (void*)"Mesh count-standard material parameters size mismatch!", &pArg1->p00->nC8, &pArg1->p00->nD0, pArg1->p08, &pLocal3, pLocal2, &pLocal1);
}
