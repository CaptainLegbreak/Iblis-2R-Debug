// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14172BF90;
struct Object_14172BF90_1;
struct Object_14172BF90_1
{
    char _unk0x00[0x118];
};
struct Object_14172BF90
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000141731930(void*);   // 0x0000000141731930
void* sub_0000000141743E50(void*, void*, void*);   // 0x0000000141743E50
void* sub_0000000141757650(void*);   // 0x0000000141757650
void* sub_000000014178A950(void*);   // 0x000000014178A950
void sub_000000014178AE30(void*, void*, void*);   // 0x000000014178AE30

// 0x000000014172BF90
void* sub_000000014172BF90(Object_14172BF90* pArg1, void* pArg2)
{
    Object_14172BF90* pLocal1 = pArg1;
    Object_14172BF90_1** pLocal2 = (Object_14172BF90_1**)(&pLocal1->n10);
    void* pLocal3 = sub_0000000141757650(pArg2);
    void* pLocal4 = sub_0000000141731930(*pLocal2);
    void* pLocal5 = sub_000000014178A950(pArg1);
    sub_0000000141743E50(pLocal5, pLocal4, pLocal3);
    sub_000000014178AE30(pArg1, *pLocal2, *pLocal2);
    Object_14172BF90_1* pLocal6 = *pLocal2;
    ++*pLocal2;
    return pLocal6;
}
