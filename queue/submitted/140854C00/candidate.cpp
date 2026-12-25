// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct Object_140854C00;
struct Object_140854C00
{
    char _unk0x00[0x20];
};

void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
int sub_0000000140852510(int, int, void*);   // 0x0000000140852510
void sub_00000001408548D0(unsigned char, void*, void*, void*, void*, void*, void*, int);   // 0x00000001408548D0

// 0x0000000140854C00
void sub_0000000140854C00(unsigned char nArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, LootFilterString* pArg6, void* pArg7, void* pArg8)
{
    if (!pArg3 || !pArg4)
        return;
    int nLocal1 = 0;
    int nLocal2 = 0;
    sub_00000001408548D0(nArg1, pArg4, &pArg8, pArg2, &nLocal1, &nLocal2, pArg3, nArg5);
    Object_140854C00 tLocal3;
    sub_0000000140852510(nLocal1, nLocal2, &tLocal3);
    sub_0000000140387B90(pArg6, &tLocal3);
}
