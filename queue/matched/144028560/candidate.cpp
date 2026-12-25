// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144028560;
struct Object_144028560
{
    void* p00;                              // 0x00
    char _unk0x08[0x550];
    unsigned char n558;                     // 0x558
    char _unk0x559[0xE9F];
    float f13F8;                            // 0x13F8
    int n13FC;                              // 0x13FC
    unsigned char n1400;                    // 0x1400
};

extern char g_00000001489EC148[];   // 0x00000001489EC148
void* sub_0000000140FA4AF0(void*, void*, void*);   // 0x0000000140FA4AF0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001415E6490(void*, void*, void*);   // 0x00000001415E6490
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000144028560
void* sub_0000000144028560(Object_144028560* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415E6490(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489EC148;
    void* pLocal1 = &pArg1->n558;
    sub_0000000140FA4AF0(pLocal1, pArg2, pArg1);
    pArg1->f13F8 = 2.0f;
    pArg1->n13FC = 0;
    pArg1->n1400 = 0;
    return pArg1;
}
