// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GfxLightStrc;
struct D2SeedStrc;
struct Object_140468D10;
struct Object_140468ED0;
struct Record_1400C5F30;
struct UNIT;
struct Object_14062B990;
struct Object_14062B990
{
    char _unk0x00[0x158];
    unsigned char n158;                 // 0x158
    unsigned char n159;                 // 0x159
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void sub_0000000140468D10(Object_140468D10*, int);   // 0x0000000140468D10
int sub_0000000140468ED0(Object_140468ED0*);   // 0x0000000140468ED0
struct Class_14062B990_140491100
{
    int sub_0000000140491100(int);   // 0x0000000140491100
};
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
D2GfxLightStrc* UNITS_GetLight(UNIT const*);   // 0x00000001409F5380
int UNITS_GetCurrentSequenceFrame(UNIT const*);   // 0x00000001409F55C0

// 0x000000014062B990
void sub_000000014062B990(void* pArg1)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_14062B990* pLocal2 = (Object_14062B990*)sub_00000001403A81B0(nLocal1, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1515));
    int nLocal3 = UNITS_GetCurrentSequenceFrame((UNIT const*)pArg1);
    if (!(nLocal3 & 3))
    {
        void* pLocal4 = UNITS_GetLight((UNIT const*)pArg1);
        if (pLocal4)
        {
            int nLocal5 = sub_0000000140468ED0((Object_140468ED0*)pLocal4);
            if (nLocal5 >= pLocal2->n158)
            {
                int nLocal6 = pLocal2->n159;
                nLocal5 = pLocal2->n158 + ((Class_14062B990_140491100*)((UNITS_GetSeed((UNIT*)pArg1))))->sub_0000000140491100(nLocal6);
                sub_0000000140468D10((Object_140468D10*)pLocal4, nLocal5);
            }
        }
    }
}
