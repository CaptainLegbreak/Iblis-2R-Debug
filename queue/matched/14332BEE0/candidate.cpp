// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14332BEE0;
struct Object_14332BEE0_1;
struct Object_14332BEE0_1
{
    char _unk0x00[0x34];
};
struct Object_14332BEE0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    Object_14332BEE0_1 t20;                 // 0x20
};

void* sub_00000001433083B0(void*, int);   // 0x00000001433083B0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014332BEE0
void sub_000000014332BEE0(void* pArg1, void* pArg2, void* pArg3, Object_14332BEE0_1* pArg4)
{
    Object_14332BEE0* pLocal1 = (Object_14332BEE0*)sub_00000001433083B0((char*)pArg1 - 32, 2);
    pLocal1->p10 = pArg2;
    pLocal1->p18 = pArg3;
    pLocal1->t20 = *pArg4;
}
