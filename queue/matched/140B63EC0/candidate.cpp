// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B63EC0;
struct Object_140B63EC0_1;
struct Object_140B63EC0_1
{
    char _unk0x00[0x1F8];
    int n1F8;                               // 0x1F8
};
struct Object_140B63EC0
{
    char _unk0x00[0x1C8];
    void* p1C8;                             // 0x1C8
    char _unk0x1D0[0x28];
    int n1F8;                               // 0x1F8
};

void* sub_0000000140A2A820(unsigned char, void*, int);   // 0x0000000140A2A820
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140B63EC0
int sub_0000000140B63EC0(unsigned char nArg1, Object_140B63EC0* pArg2, Object_140B63EC0_1* pArg3)
{
    int* pLocal1 = (int*)sub_0000000140A2A820(nArg1, pArg2->p1C8, pArg2->n1F8);
    int nLocal2 = 0;
    for (; nLocal2 < 8; ++nLocal2)
    {
        if (pLocal1[nLocal2] == pArg3->n1F8)
            break;
    }
    if (nLocal2 == 8)
        return 0;
    return 1 << nLocal2 + 4;
}
