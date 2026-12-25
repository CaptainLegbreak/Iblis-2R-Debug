// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B416E0;
struct Object_140B416E0_1;
struct Object_140B416E0_1
{
    char _unk0x00[0x58];
    Object_140B416E0* p58;                  // 0x58
};
struct Object_140B416E0
{
    char _unk0x00[0x10];
    Object_140B416E0* p10;                  // 0x10
    char _unk0x18[0x10];
    int n28;                                // 0x28
};

void* sub_0000000140A2A9E0(unsigned char, void*, int, int, int, int, int);   // 0x0000000140A2A9E0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140B416E0
void sub_0000000140B416E0(unsigned char nArg1, Object_140B416E0_1* pArg2, int nArg3, int nArg4, int nArg5)
{
    Object_140B416E0* pLocal1 = (Object_140B416E0*)sub_0000000140A2A9E0(nArg1, nullptr, 2, nArg5, 0, nArg3, nArg4);
    pLocal1->n28 |= 1;
    pLocal1->p10 = pArg2->p58;
    pArg2->p58 = pLocal1;
}
