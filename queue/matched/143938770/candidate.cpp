// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143938770;
struct Object_143938770_1;
struct Object_143938770_2;
struct Object_143984D20;
struct Object_143938770_2
{
    void* _unk0x00[3];
};
struct Object_143938770_1
{
    char _unk0x00[0x54];
    unsigned char n54;                      // 0x54
    char _unk0x55[0xB];
    void* p60;                              // 0x60
    char _unk0x68[0x18];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x1F];
    Object_143984D20* pA0;                  // 0xA0
};
struct Object_143938770
{
    char _unk0x00[0x8];
    Object_143938770_1* p08;                // 0x08
};

void* sub_000000014383D810(void*, void*, unsigned char);   // 0x000000014383D810
void sub_000000014383DA70(void*);   // 0x000000014383DA70
void* sub_0000000143961240(void*);   // 0x0000000143961240
void* sub_0000000143984D20(Object_143984D20*);   // 0x0000000143984D20

// 0x0000000143938770
void* sub_0000000143938770(Object_143938770* pArg1)
{
    if (pArg1->p08->pA0)
        return sub_0000000143984D20(pArg1->p08->pA0);
    else if (pArg1->p08->n54)
    {
        Object_143938770_2 tLocal1;
        sub_000000014383D810(&tLocal1, pArg1->p08, 1);
        void* pLocal2 = &pArg1->p08->n80;
        sub_000000014383DA70(&tLocal1);
        return pLocal2;
    }
    else
        return sub_0000000143961240(pArg1->p08->p60);
}
