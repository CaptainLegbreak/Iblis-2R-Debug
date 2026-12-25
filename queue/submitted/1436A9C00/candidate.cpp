// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436842C0_1;
struct Object_1436842C0_3;
struct Object_143689AC0;
struct Object_1436842C0_3
{
    char _unk0x00[0x18];
    Object_1436842C0_1* p18;                // 0x18
    char _unk0x20[0xE20];
    void* pE40;                             // 0xE40
};
struct Object_1436842C0_1
{
    char _unk0x00[0x70];
    void* p70;                              // 0x70
};

void sub_0000000143672B20(void*);   // 0x0000000143672B20
int sub_00000001436842C0(Object_1436842C0_3*, Object_1436842C0_1*, unsigned char);   // 0x00000001436842C0
int sub_0000000143689AC0(void*, Object_143689AC0*, unsigned char);   // 0x0000000143689AC0
int sub_0000000143689BE0(void*, void*);   // 0x0000000143689BE0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001436A9C00
int sub_00000001436A9C00(Object_1436842C0_3* pArg1, void* pArg2)
{
    Object_1436842C0_1* pLocal1 = pArg1->p18;
    if (pArg1->pE40)
    {
        pLocal1->p70 = pArg1->pE40;
        pArg1->pE40 = nullptr;
    }
    int nLocal2 = sub_0000000143689BE0(pArg1, pArg2);
    if (nLocal2 != 0)
    {
        sub_0000000143672B20(pArg1);
        sub_00000001436842C0(pArg1, pLocal1, 1);
        sub_0000000143689AC0(pArg1, (Object_143689AC0*)pLocal1, 1);
    }
    return nLocal2;
}
