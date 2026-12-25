// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434AD840;
struct Object_1434AD840
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
    char _unk0x4C[0xC];
    unsigned char n58;                      // 0x58
};

void* sub_000000014347A940(void*, void*, void*, void*);   // 0x000000014347A940
void* sub_000000014347AA00(void*, void*);   // 0x000000014347AA00
char sub_00000001434ADA40(int);   // 0x00000001434ADA40

// 0x00000001434AD840
void* sub_00000001434AD840(Object_1434AD840* pArg1, void* pArg2, int* pArg3)
{
    if (sub_00000001434ADA40(*pArg3))
    {
        if (pArg1->n48 & 1)
            return sub_000000014347AA00(pArg2, &pArg1->n58);
        return sub_000000014347A940(pArg2, &pArg1->n58, pArg1, pArg3);
    }
}
