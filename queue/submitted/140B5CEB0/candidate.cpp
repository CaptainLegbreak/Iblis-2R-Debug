// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B5CEB0;
struct Object_140B5CEB0_1;
struct Object_140B5CEB0_1
{
    char _unk0x00[0x10];
    Object_140B5CEB0* p10;                  // 0x10
};
struct Object_140B5CEB0
{
    char _unk0x00[0x50];
    Object_140B5CEB0* p50;                  // 0x50
    char _unk0x58[0x14];
    int n6C;                                // 0x6C
};

int sub_0000000140B5CDB0(void*, int);   // 0x0000000140B5CDB0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140B5CEB0
void* sub_0000000140B5CEB0(Object_140B5CEB0_1* pArg1)
{
    Object_140B5CEB0* pLocal1 = pArg1->p10;
    Object_140B5CEB0* pLocal2 = nullptr;
    while (pLocal1)
    {
        if ((!pLocal2 || pLocal1->n6C < pLocal2->n6C) && sub_0000000140B5CDB0(pLocal1, 1))
            pLocal2 = pLocal1;
        pLocal1 = pLocal1->p50;
    }
    return pLocal2;
}
