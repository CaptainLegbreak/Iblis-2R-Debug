// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14314D720;
struct Object_14314D720_1;
struct Object_14314D720_1
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_14314D720
{
    unsigned char n00;                      // 0x00
};

extern void* g_000000014B045630;   // 0x000000014B045630
void* sub_000000014314D320(void*, void*);   // 0x000000014314D320
void* sub_000000014314DA60(void*);   // 0x000000014314DA60
void* sub_000000014314DAC0(void*, void*);   // 0x000000014314DAC0

// 0x000000014314D720
void sub_000000014314D720(void* pArg1, int nArg2, Object_14314D720* pArg3)
{
    if ((unsigned long long)sub_000000014314DAC0(g_000000014B045630, &pArg3->n00) != (unsigned long long)sub_000000014314DA60(g_000000014B045630))
    {
        int* pLocal1 = (int*)(&((Object_14314D720_1*)sub_000000014314D320(g_000000014B045630, &pArg3->n00))->n04);
        ++*pLocal1;
    }
}
