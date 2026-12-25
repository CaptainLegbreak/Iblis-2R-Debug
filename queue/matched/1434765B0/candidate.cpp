// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434765B0;
struct Object_1434765B0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3F];
    char c50;                               // 0x50
};

void* sub_000000014347A940(void*, void*, void*, void*);   // 0x000000014347A940
void* sub_000000014347AA00(void*, void*);   // 0x000000014347AA00

// 0x00000001434765B0
void* sub_00000001434765B0(Object_1434765B0* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->c50)
        return sub_000000014347A940(pArg2, &pArg1->n10, pArg1, pArg3);
    return sub_000000014347AA00(pArg2, &pArg1->n10);
}
