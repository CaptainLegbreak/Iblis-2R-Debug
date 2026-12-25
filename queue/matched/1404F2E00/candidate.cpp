// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404F2E00;
struct UNIT;
#pragma pack(push, 1)
struct Object_1404F2E00
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
};
#pragma pack(pop)

int sub_0000000140367E00();   // 0x0000000140367E00
void sub_000000014039AA90(int, int, void*, int);   // 0x000000014039AA90
// iblis: differs the class name of a placeholder constructor is not the function's name
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001405111B0(void*, int, int);   // 0x00000001405111B0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001404F2E00
void sub_00000001404F2E00(Object_1404F2E00* pArg1)
{
    Object_1404F2E00* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n02;
    if (pLocal1->n01 == 1 && nLocal2 == sub_00000001405111B0(UnitGetControl(sub_0000000140367E00()), 7, 1))
        return;
    sub_000000014039AA90(nLocal2, pLocal1->n01, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x5B5);
}
