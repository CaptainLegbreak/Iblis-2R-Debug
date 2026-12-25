// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417B1E40;
struct Object_1417B1E40
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};

void sub_00000001417B1EC0(void*, void*);   // 0x00000001417B1EC0

// 0x00000001417B1E40
void sub_00000001417B1E40(Object_1417B1E40* pArg1, void* pArg2)
{
    sub_00000001417B1EC0(pArg2, &pArg1->n04);
}
