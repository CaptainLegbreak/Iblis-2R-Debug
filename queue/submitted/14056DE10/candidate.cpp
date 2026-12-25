// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14056FE30;
struct Object_140570D80;
struct UNIT;
struct Object_14056DE10;
struct Object_14056DE10_1;
struct Object_14056DE10_2;
struct Object_14056DE10
{
    void* p00;                          // 0x00
};
struct Object_14056DE10_1
{
    int n00;                            // 0x00
    char _unk0x04[0x9];
    unsigned char n0D;                  // 0x0D
    char _unk0x0E[0x1];
    unsigned char n0F;                  // 0x0F
};
struct Object_14056DE10_2
{
    Object_14056DE10_2() = default; Object_14056DE10_2(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
    unsigned char n0E;                  // 0x0E
    unsigned char n0F;                  // 0x0F
};

int sub_00000001405114F0_GetPetType(int);   // 0x00000001405114F0
int sub_0000000140511530_IsPetDead(int);   // 0x0000000140511530
void* sub_000000014056FE30(Object_14056FE30*, void*, void*);   // 0x000000014056FE30
void* sub_0000000140570D80(Object_140570D80*, void*);   // 0x0000000140570D80
void* sub_0000000140570F70(void*, void*, void*);   // 0x0000000140570F70
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001405713D0(void*, void*);   // 0x00000001405713D0
void* sub_0000000140577820(void*);   // 0x0000000140577820
void* sub_0000000140577D70(void*);   // 0x0000000140577D70
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10

// 0x000000014056DE10
void sub_000000014056DE10(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg3;
    void* pLocal3;
    void* pLocal2 = ((Object_14056DE10*)sub_00000001405713D0(&pLocal3, &pArg2))->p00;
    void* pLocal4 = pLocal2;
    void* pLocal5 = sub_0000000140577D70(pLocal1);
    void* pLocal6 = sub_0000000140577820(pLocal1);
    Object_14056DE10_1* pLocal7 = (Object_14056DE10_1*)sub_0000000140570F70(pLocal6, pLocal5, pLocal4);
    if (pLocal7 != sub_0000000140577D70(pLocal1))
    {
        pLocal7->n0F = 1;
        pLocal7->n0D = sub_0000000140511530_IsPetDead(pLocal7->n00) ? true : false;
        return;
    }
    Object_14056DE10_2 tLocal8;
    tLocal8.n00 = -1;
    tLocal8.n04 = -1;
    tLocal8.n08 = 0;
    unsigned char nLocal9 = 0;
    unsigned char nLocal10 = 0;
    sub_000000014056FE30((Object_14056FE30*)(&tLocal8.n0C), &nLocal9, &nLocal10);
    tLocal8.n0E = 0;
    tLocal8.n0F = 0;
    tLocal8.n00 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\UnitInspector.cpp", 0x637);
    tLocal8.n04 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\UnitInspector.cpp", 0x638);
    tLocal8.n08 = sub_00000001405114F0_GetPetType(tLocal8.n00);
    tLocal8.n0D = sub_0000000140511530_IsPetDead(tLocal8.n00) ? true : false;
    tLocal8.n0F = 1;
    sub_0000000140570D80((Object_140570D80*)pLocal1, &tLocal8);
}
