// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2Record141374A40Strc;
struct Object_140680A10;
struct Object_14114BB70;
struct Object_14114BB70_1;
struct Object_14114BB70_2;
struct Object_14114BB70_3;
struct Object_1413AE200;
struct Object_1413AE6E0;
struct UNIT;
struct Object_14114BB70_3
{
    char _unk0x00[0x40];
};
struct Object_14114BB70_2
{
    char _unk0x00[0x18];
};
struct Object_14114BB70_1
{
    char _unk0x00[0x10];
};
struct Object_14114BB70
{
    char _unk0x00[0x10];
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
extern char g_000000014826EF50[];   // 0x000000014826EF50
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
int sub_000000014066A710(void*);   // 0x000000014066A710
void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a destructor, called for a part of the object
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_000000014067B010(void*);   // 0x000000014067B010
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
void* sub_00000001410630C0(void*, void*);   // 0x00000001410630C0
void* sub_00000001410686D0(void*, void*);   // 0x00000001410686D0
void sub_000000014106FAB0(void*, void*);   // 0x000000014106FAB0
void* sub_00000001410EEA60(void*, int);   // 0x00000001410EEA60
void* sub_000000014113DD30(void*, void*, void*, unsigned char, unsigned char);   // 0x000000014113DD30
void sub_0000000141154D10(void*, void*, void*, int);   // 0x0000000141154D10
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001412702E0(void*, int);   // 0x00000001412702E0
bool sub_0000000141270340(void*, int);   // 0x0000000141270340
int sub_00000001413AE200(Object_1413AE200*);   // 0x00000001413AE200
bool sub_00000001413AE6E0(Object_1413AE6E0*);   // 0x00000001413AE6E0
void* GetInstance();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void sub_00000001417BFF30(void*, void*, int, int);   // 0x00000001417BFF30

// 0x000000014114BB70
void sub_000000014114BB70(void* pArg1, UNIT* pArg2)
{
    UNIT* pLocal1 = (UNIT*)sub_000000014039A770(pArg2);
    Object_14114BB70 tLocal2;
    sub_00000001410630C0(&tLocal2, nullptr);
    bool bLocal3 = false;
    if (pLocal1)
    {
        Object_14114BB70_1 tLocal4;
        sub_00000001410686D0(&tLocal2, sub_000000014113DD30(pArg1, &tLocal4, pLocal1, 1, 0));
        sub_0000000140679190(&tLocal4);
        if (sub_000000014067AF70(&tLocal2))
            bLocal3 = StatsGetState(pArg2, 143) && !UnitIsDead(pLocal1);
    }
    void* pLocal5 = sub_00000001416F7360(GetInstance());
    Object_14114BB70_2 tLocal6;
    int nLocal7 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(sub_000000014113DD30(pArg1, &tLocal6, pArg2, 1, 0)));
    sub_0000000140679190(&tLocal6);
    Object_1413AE200* pLocal8 = (Object_1413AE200*)sub_00000001410EEA60(pLocal5, nLocal7);
    if (bLocal3)
    {
        int nLocal9 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal2));
        if (nLocal9 != sub_00000001413AE200(pLocal8))
        {
            sub_000000014106FAB0(pLocal8, g_000000014826EF50);
            sub_00000001417BFF30(pLocal8, pLocal5, nLocal7, nLocal9);
            sub_00000001412702E0(pLocal5, nLocal7);
            sub_0000000141154D10(pArg2, pLocal1, pLocal5, nLocal7);
        }
    }
    else if (sub_00000001413AE6E0((Object_1413AE6E0*)pLocal8))
    {
        Object_14114BB70_3 tLocal10;
        tLocal10 = *(Object_14114BB70_3*)sub_00000001406E8540((D2Record141374A40Strc*)pLocal8);
        sub_00000001417BFF30(pLocal8, pLocal5, nLocal7, sub_000000014066A710(g_0000000145C6B138));
        sub_000000014106FAB0(pLocal8, &tLocal10);
        sub_00000001412702E0(pLocal5, nLocal7);
        sub_0000000141270340(pLocal5, nLocal7);
    }
    sub_0000000140679190(&tLocal2);
}
