// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404A00B0;
struct UNIT;
struct Object_1404A00B0
{
    void* _unk0x00[1];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    void* _unk0x18[1];
    int _unk0x20;
    int n24;                                // 0x24
    void* _unk0x28[3];
};

int sub_0000000140367E00();   // 0x0000000140367E00
int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_00000001403837F0(void*, void*);   // 0x00000001403837F0
// iblis: differs this caller does not show the class behind the pointer
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_00000001404A4970(void*, int);   // 0x00000001404A4970
// iblis: differs this caller does not show the class behind the pointer
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x00000001404A00B0
void sub_00000001404A00B0(UNIT* pArg1)
{
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    Object_1404A00B0 tLocal2;
    tLocal2.p10 = pArg1;
    tLocal2.p08 = pLocal1;
    int nLocal3 = 2;
    int nLocal4;
    tLocal2.n24 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal4, &nLocal3));
    sub_00000001404A4970(&tLocal2, UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x6D1));
}
