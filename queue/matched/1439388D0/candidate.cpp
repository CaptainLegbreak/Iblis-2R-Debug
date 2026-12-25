// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439388D0;
struct Object_1439388D0_1;
struct Object_1439388D0_2;
struct Object_1439388D0_2
{
    void* _unk0x00[2];
};
struct Object_1439388D0_1
{
    char _unk0x00[0x54];
    unsigned char n54;                      // 0x54
    char _unk0x55[0xB];
    void* p60;                              // 0x60
    char _unk0x68[0x38];
    void* pA0;                              // 0xA0
};
struct Object_1439388D0
{
    char _unk0x00[0x8];
    Object_1439388D0_1* p08;                // 0x08
};

void* sub_000000014383D810(void*, void*, unsigned char);   // 0x000000014383D810
void sub_000000014383DA70(void*);   // 0x000000014383DA70
void sub_0000000143939D30(void*, int, int);   // 0x0000000143939D30
void sub_0000000143961340(void*, int, int);   // 0x0000000143961340
void sub_0000000143984D40(void*, int, int);   // 0x0000000143984D40

// 0x00000001439388D0
void sub_00000001439388D0(Object_1439388D0* pArg1, int nArg2, int nArg3)
{
    if (pArg1->p08->pA0)
    {
        sub_0000000143984D40(pArg1->p08->pA0, nArg2, nArg3);
        return;
    }
    if (pArg1->p08->n54)
    {
        Object_1439388D0_2 tLocal1;
        sub_000000014383D810(&tLocal1, pArg1->p08, 1);
        sub_0000000143939D30(pArg1->p08, nArg2, nArg3);
        sub_000000014383DA70(&tLocal1);
        return;
    }
    sub_0000000143961340(pArg1->p08->p60, nArg2, nArg3);
}
