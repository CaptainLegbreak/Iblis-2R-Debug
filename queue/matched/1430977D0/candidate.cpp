// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430977D0;
struct Object_1430977D0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void sub_00000001430978E0(void*, void*, int, void*);   // 0x00000001430978E0

// 0x00000001430977D0
void sub_00000001430977D0(Object_1430977D0* pArg1, int nArg2, void* pArg3)
{
    sub_00000001430978E0(pArg1, &pArg1->n20, nArg2, pArg3);
}
