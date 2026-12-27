// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2AiControlStrc;
struct Object_140EC7DE0_1;
struct Object_140EC7DE0_2;
struct UNIT;
struct Object_140EC7DE0_2
{
    char _unk0x00[0x1C4];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140EC7DE0_1
{
    D2AiControlStrc* p00;               // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    char _unk0x18[0x10];
    Object_140EC7DE0_2* p28;                // 0x28
};
struct D2AiControlStrc
{
    int n00;                                // 0x00
    char _unk0x04[0x48];
    int n4C;                                // 0x4C
};

void sub_0000000140CC00A0(void*, void*, void*, int);   // 0x0000000140CC00A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140CC7D20(void*, void*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140CC98F0(void*, void*, int);   // 0x0000000140CC98F0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140ECE8A0(void*, UNIT*);   // 0x0000000140ECE8A0

// 0x0000000140EC7DE0
void sub_0000000140EC7DE0(void* pArg1, UNIT* pArg2, Object_140EC7DE0_1* pArg3)
{
    D2AiControlStrc* pLocal1 = pArg3->p00;
    Object_140EC7DE0_2* pLocal2 = pArg3->p28;
    if (pLocal1->n00 == 10 || pLocal1->n00 == 11)
    {
        sub_0000000140CC00A0(pArg1, pArg2, pArg3->p00, pLocal1->n00);
        sub_0000000140CC98F0(pArg1, pArg2, 1);
        return;
    }
    void* pLocal3 = pArg3->p10;
    if (pLocal2->an1C4[0] >= 0 && pLocal1->n4C >= 2)
    {
        sub_0000000140CC7D20(pArg1, pArg2, pLocal2->an1D4[0], pLocal2->an1C4[0], pLocal3, 0, 0, 0);
        pLocal1->n4C = 1;
        sub_0000000140ECE8A0(pArg1, pArg2);
        return;
    }
    sub_0000000140CC00A0(pArg1, pArg2, pArg3->p00, pLocal1->n00);
    sub_0000000140CC98F0(pArg1, pArg2, 1);
}
