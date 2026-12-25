// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405729C0;
struct Object_1405729C0_1;
struct Object_1405729C0_2;
struct Object_1405729C0_2
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
};
struct Object_1405729C0_1
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
};
struct Object_1405729C0
{
    Object_1405729C0_2* p00;                // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};

extern char g_0000000145C3021E[];   // 0x0000000145C3021E
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014056FAF0(void*, void*, void*);   // 0x000000014056FAF0
void* sub_000000014056FC10(void*, void*);   // 0x000000014056FC10
void* sub_00000001405743A0(void*, void*);   // 0x00000001405743A0
void* sub_0000000140575470(void*, void*, void*, void*);   // 0x0000000140575470
void* sub_0000000140576490(void*, void*, void*);   // 0x0000000140576490
void* sub_0000000140577540(void*, void*);   // 0x0000000140577540

// 0x00000001405729C0
void* sub_00000001405729C0(void* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_000000014056FC10(&nLocal2, sub_00000001405743A0(pArg1, &nLocal1));
    Object_1405729C0 tLocal3;
    sub_0000000140576490(pArg1, &tLocal3, pArg2);
    if (tLocal3.p08)
    {
        Object_1405729C0_1* pLocal4 = (Object_1405729C0_1*)sub_0000000140577540(&nLocal2, (void*)1);
        void* pLocal5 = sub_0000000140335550((void*)56, pLocal4);
        sub_000000014056FAF0(pLocal5, g_0000000145C3021E, pArg2);
        sub_0000000140575470(pArg1, tLocal3.p00, tLocal3.p08, pLocal4);
        return &pLocal4->n24;
    }
    else
        return &tLocal3.p00->n24;
}
