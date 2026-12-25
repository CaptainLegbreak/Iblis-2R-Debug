// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404FBCF0;
struct Object_1404FBCF0_1;
struct Object_1404FBCF0_2;
struct UNIT;
struct Object_1404FBCF0_2
{
    UNIT* p00;                              // 0x00
    UNIT* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    short _unk0x12;
    float f14;                              // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};
struct Object_1404FBCF0_1
{
    void* _unk0x00[5];
};
#pragma pack(push, 1)
struct Object_1404FBCF0
{
    char _unk0x00[0x1];
    int n01;                                // 0x01
    int n05;                                // 0x05
    unsigned char n09;                      // 0x09
    unsigned char n0A;                      // 0x0A
    unsigned char n0B;                      // 0x0B
};
#pragma pack(pop)
struct UNIT
{
    int dwUnitType;                         // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
};

int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014039C750(int, int);   // 0x000000014039C750
// iblis: differs the class name of a placeholder constructor is not the function's name
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_0000000140507220(void*, void*);   // 0x0000000140507220
void* sub_0000000140507350(void*);   // 0x0000000140507350
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* sub_0000000140A2E750();   // 0x0000000140A2E750
void sub_00000001419F3AF0(void*, void*, void*);   // 0x00000001419F3AF0
int sub_00000001419F3F70(void*, void*, void*, int);   // 0x00000001419F3F70
void sub_0000000143E35C80(int, int);   // 0x0000000143E35C80

// 0x00000001404FBCF0
void sub_00000001404FBCF0(Object_1404FBCF0* pArg1)
{
    Object_1404FBCF0* pLocal1 = pArg1;
    Object_1404FBCF0_1 tLocal2;
    sub_00000001419F3AF0(&tLocal2, &pLocal1->n09, (void*)1);
    int nLocal3 = sub_00000001419F3F70(&tLocal2, (void*)3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x136D);
    int nLocal4 = sub_00000001419F3F70(&tLocal2, (void*)3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x136E);
    int nLocal5 = sub_00000001419F3F70(&tLocal2, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x136F);
    int nLocal6 = sub_00000001419F3F70(&tLocal2, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x1370);
    UNIT* pLocal7 = (UNIT*)sub_000000014039C750(pLocal1->n01, nLocal3);
    UNIT* pLocal8 = (UNIT*)sub_000000014039C750(pLocal1->n05, nLocal4);
    float fLocal9 = (float)pLocal1->n0A / 255.0f;
    UNIT* pLocal10 = UnitGetControl(sub_0000000140367E00());
    unsigned char nLocal11 = pLocal7 && pLocal8 && pLocal10 && pLocal10 == pLocal8 && !UnitGetType(pLocal8) && pLocal7 != pLocal10 ? true : false;
    if (nLocal11)
        sub_0000000143E35C80(pLocal7->n08, pLocal7->dwUnitType);
    Object_1404FBCF0_2 tLocal12;
    tLocal12.p00 = pLocal7;
    tLocal12.p08 = pLocal8;
    tLocal12.n10 = nLocal5 != 0 ? true : false;
    tLocal12.n11 = nLocal6 != 0 ? true : false;
    tLocal12.f14 = fLocal9;
    tLocal12.n18 = pLocal1->n0B & 0xF;
    tLocal12.n1C = pLocal1->n0B & 0xF0;
    void* pLocal13 = sub_0000000140507350(sub_0000000140A2E750());
    sub_0000000140507220(pLocal13, &tLocal12);
}
