// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_14041E1D0;
struct Object_14050AF10;
struct Object_14050BE60;
struct Object_14050BE60_2;
struct Object_14050BED0;
struct ROOM;
struct UNIT;
struct Object_140417200;
struct Object_140417200_1;
struct Object_140417200_2;
struct Object_140417200_3;
struct Object_140417200
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_140417200_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_140417200_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140417200_3
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x1F];
    float f38;                          // 0x38
};

extern int g_0000000149D3D4EC;   // 0x0000000149D3D4EC
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_00000001404135E0(void*, void*, void*);   // 0x00000001404135E0
void sub_0000000140416CE0(void*, void*, float, int);   // 0x0000000140416CE0
void sub_0000000140416D70(void*, int, float);   // 0x0000000140416D70
bool sub_000000014041E1D0(Object_14041E1D0*, void*);   // 0x000000014041E1D0
void* sub_000000014050AF10(Object_14050AF10*);   // 0x000000014050AF10
void ROSTER_GetPosition(void*, Object_14050BE60*, Object_14050BE60_2*);   // 0x000000014050BE60
int sub_000000014050BED0(Object_14050BED0*);   // 0x000000014050BED0
int RoomGetLevelID(void*);   // 0x000000014090C630
unsigned char sub_00000001409A5C40(unsigned char, int);   // 0x00000001409A5C40
void* sub_00000001409AF830(unsigned char, int);   // 0x00000001409AF830
void sub_00000001409D1500(int*, int*);   // 0x00000001409D1500
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870

// 0x0000000140417200
void sub_0000000140417200(void* pArg1, Object_140417200_3* pArg2)
{
    int nLocal1 = RoomGetLevelID(UnitGetRoom(sub_000000014039CEC0(sub_0000000140367E00())));
    int nLocal2 = sub_000000014050BED0((Object_14050BED0*)pArg1);
    unsigned char nLocal3 = sub_000000014039CEC0(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : ((Object_140417200*)GetGlobalInitParams())->n9CF;
    if (sub_00000001409A5C40(nLocal3, nLocal1) != sub_00000001409A5C40(nLocal3, nLocal2) || ((Object_140417200_1*)sub_00000001409AF830(nLocal3, nLocal1))->n08 != ((Object_140417200_1*)sub_00000001409AF830(nLocal3, nLocal2))->n08)
    {
        return;
    }
    int nLocal4 = 0;
    int nLocal5 = 0;
    ROSTER_GetPosition(pArg1, (Object_14050BE60*)(&nLocal4), (Object_14050BE60_2*)(&nLocal5));
    sub_00000001409D1500(&nLocal4, &nLocal5);
    Object_140417200_2 tLocal6;
    tLocal6.n00 = nLocal4;
    tLocal6.n04 = nLocal5;
    void* pLocal7;
    sub_00000001404135E0(pArg2, &pLocal7, (void*)(*(long long*)((char*)&tLocal6 + 0)));
    void* pLocal8 = &pArg2->n18;
    if (sub_000000014041E1D0((Object_14041E1D0*)pLocal8, pLocal7))
    {
        sub_0000000140416D70(pLocal7, 1, pArg2->f38);
        if (g_0000000149D3D4EC)
        {
            float fLocal9 = pArg2->f38;
            void* pLocal10 = pLocal7;
            void* pLocal11 = pLocal10;
            void* pLocal12 = sub_000000014050AF10((Object_14050AF10*)pArg1);
            sub_0000000140416CE0(pLocal12, pLocal11, fLocal9, 2);
        }
    }
}
