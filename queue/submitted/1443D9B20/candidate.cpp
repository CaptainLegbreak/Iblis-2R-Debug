// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443D9B20;
struct Object_1443D9B20_1;
struct Object_1443D9B20_1
{
    char _unk0x00[0x84];
};
struct Object_1443D9B20
{
    char _unk0x00[0x14328];
    Object_1443D9B20_1* p14328;             // 0x14328
    Object_1443D9B20_1* p14330;             // 0x14330
    char _unk0x14338[0x701C];
    int n1B354;                             // 0x1B354
    int n1B358;                             // 0x1B358
    int n1B35C;                             // 0x1B35C
};

void* sub_00000001442BA5D0(void*, void*);   // 0x00000001442BA5D0
void sub_00000001442BA720(void*);   // 0x00000001442BA720

// 0x00000001443D9B20
int sub_00000001443D9B20(Object_1443D9B20* pArg1)
{
    sub_00000001442BA720(pArg1->p14330);
    pArg1->p14330 = (Object_1443D9B20_1*)sub_00000001442BA5D0((void*)(long long)((pArg1->n1B358 + 1) * (pArg1->n1B354 + 1)), (void*)132);
    if (!pArg1->p14330)
        return 1;
    pArg1->p14328 = &pArg1->p14330[pArg1->n1B35C] + 1;
    return 0;
}
