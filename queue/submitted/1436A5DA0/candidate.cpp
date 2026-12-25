// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436A5DA0;
struct Object_1436A5DA0_1;
struct Object_1436A5DA0_2;
struct Object_1436A5DA0_2
{
    char _unk0x00[0x74];
    int n74;                                // 0x74
};
struct Object_1436A5DA0_1
{
    char _unk0x00[0x18];
    Object_1436A5DA0* p18;                  // 0x18
};
struct Object_1436A5DA0
{
    char _unk0x00[0x3B6];
    unsigned char n3B6;                     // 0x3B6
};

int sub_00000001436A5110(void*);   // 0x00000001436A5110
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001436A5DA0
int sub_00000001436A5DA0(Object_1436A5DA0_1* pArg1, Object_1436A5DA0_2* pArg2)
{
    Object_1436A5DA0* pLocal1 = pArg1->p18;
    pArg2->n74 &= -3;
    if (pLocal1->n3B6)
    {
        int nLocal2 = sub_00000001436A5110(pArg1);
        if (nLocal2 != 0)
            return nLocal2;
    }
    return 0;
}
