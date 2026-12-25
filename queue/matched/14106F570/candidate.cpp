// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14106F570;
struct Object_14107AEE0;
struct Object_14106F570
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};

bool sub_000000014107AEE0(Object_14107AEE0*, int);   // 0x000000014107AEE0

// 0x000000014106F570
bool sub_000000014106F570(Object_14106F570* pArg1)
{
    void* pLocal1 = &pArg1->n04;
    return sub_000000014107AEE0((Object_14107AEE0*)pLocal1, 2);
}
