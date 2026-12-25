// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140704750;
struct UNIT;
struct Object_140704750
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    char _unk0x24[0x14];
};

int sub_000000014049C1C0(int, void*, void*, int, int);   // 0x000000014049C1C0
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
int sub_00000001409D5AE0(void*, void*, int, unsigned char);   // 0x00000001409D5AE0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x0000000140704750
int sub_0000000140704750(void* pArg1, UNIT* pArg2)
{
    Object_140704750 tLocal1;
    memset(&tLocal1, 0, 56);
    tLocal1.n00 = 0;
    tLocal1.n08 = -1;
    tLocal1.n10 = UnitGetType(pArg2);
    tLocal1.n18 = UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 0xA99);
    tLocal1.n20 = sub_00000001409D5AE0(pArg1, sub_00000001409D4A50(pArg1, 0, -1), 1, 0);
    sub_000000014049C1C0(22, pArg1, &tLocal1, 1, 0);
    return 1;
}
