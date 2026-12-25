// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DC2340;
struct Object_140DC2340_1;
struct Object_140DC2340_2;
struct Object_140DC2340_2
{
    void* _unk0x00[2];
};
struct Object_140DC2340_1
{
    char _unk0x00[0x10];
};
struct Object_140DC2340
{
    char _unk0x00[0x10];
};

bool sub_0000000140DBDF10(void*, void*, void*);   // 0x0000000140DBDF10
void* sub_0000000140DC19C0(void*, void*, void*, void*);   // 0x0000000140DC19C0
void* sub_0000000140DC35B0(void*, void*);   // 0x0000000140DC35B0
void* sub_0000000140DC3620(void*);   // 0x0000000140DC3620
void* sub_0000000140DC3660(void*);   // 0x0000000140DC3660

// 0x0000000140DC2340
void* sub_0000000140DC2340(void** pArg1, Object_140DC2340* pArg2, Object_140DC2340* pArg3, Object_140DC2340_1* pArg4, Object_140DC2340_1* pArg5, void* pArg6, void* pArg7)
{
    while (pArg2 != pArg3 && pArg4 != pArg5)
    {
        if (sub_0000000140DBDF10(&pArg7, pArg2, pArg4))
        {
            sub_0000000140DC35B0(sub_0000000140DC3620(&pArg6), pArg2);
            sub_0000000140DC3660(&pArg6);
            ++pArg2;
        }
        else if (sub_0000000140DBDF10(&pArg7, pArg4, pArg2))
            ++pArg4;
        else
        {
            ++pArg2;
            ++pArg4;
        }
    }
    Object_140DC2340_2 tLocal1;
    pArg6 = *(void**)sub_0000000140DC19C0(&tLocal1, pArg2, pArg3, pArg6);
    *pArg1 = pArg6;
    return pArg1;
}
