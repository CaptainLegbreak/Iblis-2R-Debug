// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434BEAD0;
struct Object_1434BEAD0_1;
struct Object_1434BEAD0_1
{
    char _unk0x00[0x10];
    int* p10;                               // 0x10
};
struct Object_1434BEAD0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    char _unk0x20[0x61];
    char c81;                               // 0x81
};

void sub_0000000143427580(void*, void*, void*);   // 0x0000000143427580
char sub_00000001434BFF10(int);   // 0x00000001434BFF10

// 0x00000001434BEAD0
void sub_00000001434BEAD0(Object_1434BEAD0_1* pArg1, void* pArg2, Object_1434BEAD0* pArg3)
{
    if (!pArg3 || sub_00000001434BFF10(*pArg1->p10))
        return;
    if (pArg3->c81)
    {
        sub_0000000143427580(pArg2, pArg3, pArg1->p10);
        return;
    }
    sub_00000001434BEAD0(pArg1, pArg2, (Object_1434BEAD0*)pArg3->p10);
    sub_00000001434BEAD0(pArg1, pArg2, (Object_1434BEAD0*)pArg3->p18);
}
