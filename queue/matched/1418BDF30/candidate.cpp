// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418BDF30;
struct Object_1418BDF30_1;
struct Object_1418BDF30_2;
struct Object_1418BDF30_2
{
    char _unk0x00[0x3C];
    int n3C;                                // 0x3C
};
struct Object_1418BDF30_1
{
    char _unk0x00[0x628];
    unsigned char n628;                     // 0x628
};
struct Object_1418BDF30
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
};

void* sub_00000001418250F0(void*, int);   // 0x00000001418250F0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001418BE1B0(void*, void*, int);   // 0x00000001418BE1B0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001418BDF30
void sub_00000001418BDF30(Object_1418BDF30* pArg1, Object_1418BDF30_1* pArg2)
{
    int nLocal1 = pArg1->n24;
    while (nLocal1 != -1)
    {
        void* pLocal2 = &pArg2->n628;
        int nLocal3 = ((Object_1418BDF30_2*)sub_00000001418250F0(pLocal2, nLocal1))->n3C;
        sub_00000001418BE1B0(pArg1, pArg2, nLocal1);
        nLocal1 = nLocal3;
    }
    pArg1->n24 = -1;
}
