// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_1404F3670;
struct Object_1404F3670_1;
struct Object_1404F3670_2;
struct Object_1404F3670_3;
struct Object_140AE7010;
struct UNIT;
struct Object_1404F3670_3
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_1404F3670_2
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_1404F3670_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    char _unk0x14[0x24];
};
#pragma pack(push, 1)
struct Object_1404F3670
{
    char _unk0x00[0x6];
    short n06;                              // 0x06
    unsigned char n08;                      // 0x08
    short n09;                              // 0x09
    short n0B;                              // 0x0B
};
#pragma pack(pop)

int sub_000000014049C1C0(int, void*, void*, int, int);   // 0x000000014049C1C0
float sub_000000014049CF60(void*, unsigned short, unsigned short, int, int, int);   // 0x000000014049CF60
void sub_00000001409E8EF0(void*, unsigned int, unsigned int);   // 0x00000001409E8EF0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_0000000140A26260(int, int, int, int, void*, int, void*, ...);   // 0x0000000140A26260
bool sub_0000000140AD4470(void*, unsigned int, void*, void*, void*);   // 0x0000000140AD4470
// iblis: differs this caller does not show the class behind the pointer
unsigned short sub_0000000140AE7010(Object_140AE7010*, float, unsigned char);   // 0x0000000140AE7010
void sub_0000000140AE71A0(short, long long*, float*, unsigned char*);   // 0x0000000140AE71A0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404F3670
void sub_00000001404F3670(UNIT* pArg1, Object_1404F3670* pArg2)
{
    Object_1404F3670* pLocal1 = pArg2;
    short nLocal2 = pLocal1->n06;
    short nLocal3 = pLocal1->n09;
    short nLocal4 = pLocal1->n0B;
    (void)(pArg1 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x643), 0));
    Object_1404F3670_1 tLocal5 = {};
    tLocal5.n10 = pLocal1->n08;
    int nLocal6 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x64C);
    int nLocal7 = UnitGetType(pArg1);
    sub_0000000140A26260(1, 1, 1, 8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x64A, (void*)"Unit Processing Function:\tsSCmdUnit_MoveInDirection\tType:\t%d\tID:\t%u", nLocal7, nLocal6);
    sub_000000014049CF60(pArg1, nLocal3, nLocal4, 0, 0, 0);
    float fLocal8 = 0.0f;
    unsigned char nLocal9 = 0;
    void* pLocal10;
    sub_0000000140AE71A0(nLocal2, (long long*)(&pLocal10), &fLocal8, &nLocal9);
    Object_1404F3670_2 tLocal11;
    tLocal11.n00 = nLocal3;
    tLocal11.n02 = nLocal4;
    void* pLocal12;
    Object_1404F3670_3 tLocal13;
    bool bLocal14 = sub_0000000140AD4470(pArg1, *(int*)&tLocal11, &pLocal10, &pLocal12, &tLocal13);
    D2DynamicPathStrc* pLocal15 = sub_00000001409F41F0(pArg1);
    sub_00000001409E8EF0(pLocal15, (int)tLocal13.f00, (int)tLocal13.f04);
    if (bLocal14)
    {
        tLocal5.n00 = sub_0000000140AE7010((Object_140AE7010*)(&pLocal12), fLocal8, nLocal9);
        sub_000000014049C1C0(30, pArg1, &tLocal5, 1, 0);
        return;
    }
    tLocal5.n00 = (int)tLocal13.f00;
    tLocal5.n08 = (int)tLocal13.f04;
    int nLocal16 = nLocal9 ? 23 : 1;
    sub_000000014049C1C0(nLocal16, pArg1, &tLocal5, 1, 0);
}
