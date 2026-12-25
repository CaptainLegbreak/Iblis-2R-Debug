// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Record_1400C5F30;
struct UNIT;
struct Record_1400C5F30
{
    char _unk0x00[0x7C];
    int an7C[1];                            // 0x7C
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void sub_00000001405F1200(void*, int, int, int);   // 0x00000001405F1200
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_00000001405F1270(void*, int, int, int, int);   // 0x00000001405F1270
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_0000000140619750(void*);   // 0x0000000140619750
// iblis: differs this caller does not show the class behind the pointer
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
// iblis: differs this caller does not show the class behind the pointer
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void sub_0000000140AF0330(void*, int);   // 0x0000000140AF0330
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140AF0560(UNIT*, int);   // 0x0000000140AF0560

// 0x000000014061ED90
void sub_000000014061ED90(UNIT* pArg1)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = sub_00000001403A81B0(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 694));
    if (!pLocal2)
    {
        sub_0000000140619750(pArg1);
        return;
    }
    int nLocal3 = pLocal2->an7C[1] < 1 ? 1 : pLocal2->an7C[1];
    int nLocal4 = nLocal3 > pLocal2->an7C[0] ? nLocal3 : pLocal2->an7C[0];
    sub_00000001405F1200(pArg1, 0, 0, nLocal4);
    sub_00000001405F1270(pArg1, 0, 0, -nLocal3, 1);
    sub_0000000140AF0330(pArg1, nLocal4 / nLocal3);
    sub_0000000140AF0560(pArg1, nLocal4 / nLocal3);
}
