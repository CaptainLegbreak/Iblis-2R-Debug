// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B62920;
struct Object_140B62920_1;
struct Object_140B62920_1
{
    char _unk0x00[0x18];
    Object_140B62920* p18;                  // 0x18
};
struct Object_140B62920
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x4F];
    unsigned char n58;                      // 0x58
};

void sub_0000000140B815D0(void*, int, int, void*, int);   // 0x0000000140B815D0

// 0x0000000140B62920
void sub_0000000140B62920(Object_140B62920_1* pArg1, int nArg2, int nArg3)
{
    Object_140B62920* pLocal1 = pArg1->p18;
    sub_0000000140B815D0(&pLocal1->n08, nArg2, nArg3, nullptr, 3);
    sub_0000000140B815D0(&pLocal1->n58, nArg2, nArg3, (void*)256, 3);
}
