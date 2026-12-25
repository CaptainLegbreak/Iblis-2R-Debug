// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14515F330;
struct Object_14515F330
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000140397DD0(void*, unsigned char, void*);   // 0x0000000140397DD0
void* sub_000000014039A230(void*, void*, void*, void*);   // 0x000000014039A230
void* sub_000000014515EF10(void*, void*);   // 0x000000014515EF10

// 0x000000014515F330
void* sub_000000014515F330(Object_14515F330* pArg1, void* pArg2)
{
    if (!sub_00000001403975D0(&pArg1->n08))
    {
        D2Value1414FAA90Strc(pArg2, &pArg1->n08);
        return pArg2;
    }
    Buffer tLocal1;
    sub_000000014515EF10(pArg1, &tLocal1);
    sub_000000014039A230(&tLocal1, pArg2, nullptr, sub_0000000140397DD0(&tLocal1, 58, nullptr));
    FreeBuffer(tLocal1);
    return pArg2;
}
