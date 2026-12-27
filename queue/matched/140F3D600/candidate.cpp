// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct D2GameStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x104];
    unsigned char bDifficultyLevel;     // 0x104
};

void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C833A0(void*, int, int);   // 0x0000000140C833A0
// iblis: differs this caller does not show the class behind the pointer
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910

// 0x0000000140F3D600
void sub_0000000140F3D600(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    sub_00000001409A5220(pArg3, 22, 13);
    sub_00000001409A5220(pArg3, 22, 0);
    sub_00000001409A5220(pArg3, 22, 11);
    int nLocal1 = pArg1->bDifficultyLevel;
    D2ClientStrc* pLocal2 = UnitGetClient(pArg2);
    sub_0000000140C833A0(pLocal2, 3, nLocal1);
}
