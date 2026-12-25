// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434DED00;
struct Object_1434DED00
{
    unsigned char n00;                      // 0x00
};

int SStrCmpI(void*, void*);   // 0x0000000140335800
void* sub_000000014033DC20(void*);   // 0x000000014033DC20

// 0x00000001434DED00
bool sub_00000001434DED00(void* pArg1, void* pArg2, void* pArg3)
{
    return !SStrCmpI(sub_000000014033DC20(pArg2), &((Object_1434DED00*)sub_000000014033DC20(pArg3))->n00);
}
