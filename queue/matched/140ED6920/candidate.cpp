// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140ED6920;
struct Object_140ED6920_1;
struct Object_140ED6920_2;
struct Object_140ED6920_3;
struct Object_140ED6920_3
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
};
struct Object_140ED6920_2
{
    char _unk0x00[0x1C4];
    short an1C4[1];                         // 0x1C4
};
struct Object_140ED6920_1
{
    Object_140ED6920* p00;                  // 0x00
    char _unk0x08[0x20];
    Object_140ED6920_2* p28;                // 0x28
};
struct Object_140ED6920
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};

int sub_0000000140899E90(unsigned char, int);   // 0x0000000140899E90

// 0x0000000140ED6920
void sub_0000000140ED6920(Object_140ED6920_3* pArg1, void* pArg2, Object_140ED6920_1* pArg3)
{
    Object_140ED6920* pLocal1 = pArg3->p00;
    Object_140ED6920_2* pLocal2 = pArg3->p28;
    if (pLocal2 && pLocal2->an1C4[0] > 0)
        pLocal1->n44 = sub_0000000140899E90(pArg1->n106, pLocal2->an1C4[0]) + pArg1->n170;
}
