// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439E6740;
struct Object_1439E6740_1;
struct Object_1439E6740_2;
struct Object_1439E6740_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1439E6740_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1439E6740
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

int sub_000000014033E450(void*, int, int);   // 0x000000014033E450
bool sub_00000001439E6C00(void*, void*, void*, int, int);   // 0x00000001439E6C00
void* sub_00000001439E6E00(void*, int);   // 0x00000001439E6E00

// 0x00000001439E6740
void* sub_00000001439E6740(Object_1439E6740_1* pArg1, Object_1439E6740* pArg2)
{
    if (!pArg2)
        return nullptr;
    void* pLocal1 = &pArg1->n08;
    sub_000000014033E450(pLocal1, 1, 0);
    Object_1439E6740_1* pLocal2 = pArg1;
    Object_1439E6740_2* pLocal3 = (Object_1439E6740_2*)sub_00000001439E6E00(pLocal2, 0);
    Object_1439E6740_1* pLocal4;
    do
    {
        pArg2->p08 = pLocal3 ? &pLocal3->n08 : nullptr;
        pLocal4 = pArg1;
    } while (!sub_00000001439E6C00(pLocal4, &pLocal3, pArg2, 3, 0));
    return pArg2;
}
