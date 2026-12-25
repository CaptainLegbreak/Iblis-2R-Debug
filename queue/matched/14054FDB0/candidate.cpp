// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_14054FDB0;
struct Object_14054FDB0
{
    int n00;                            // 0x00
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_0000000140482AE0(unsigned char, int, int, int, int, int, int, int, int, void*, void*, void*);   // 0x0000000140482AE0
void UNITSND_PlayEventSound(int, unsigned char, unsigned short);   // 0x00000001404B2240
int sub_00000001405111B0(UNIT*, int, int);   // 0x00000001405111B0
bool sub_0000000140923CC0(void*);   // 0x0000000140923CC0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
int sub_00000001409F7610(void*);   // 0x00000001409F7610
// iblis: differs structs passed by value are written the way the compiler passes them
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20

// 0x000000014054FDB0
void sub_000000014054FDB0(void* pArg1)
{
    int nLocal1 = sub_00000001405111B0(sub_000000014039CEC0(sub_0000000140367E00()), 7, 0);
    UNITSND_PlayEventSound(nLocal1, 1, 91);
    Object_14054FDB0 tLocal4 = {};
    int nLocal2 = sub_00000001409F7610(pArg1);
    int nLocal3 = tLocal4.n00;
    int nLocal5 = nLocal3;
    int nLocal6 = nLocal5;
    int nLocal7 = nLocal6;
    int nLocal8 = nLocal2;
    int nLocal9 = nLocal8;
    int nLocal10 = nLocal9;
    int nLocal11 = nLocal10;
    int nLocal12 = sub_0000000140A43D20((UNIT*)pArg1);
    int nLocal13 = UnitGetMode((UNIT const*)pArg1);
    int nLocal14 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 960);
    unsigned char nLocal15 = (unsigned char)sub_0000000140923CC0(pArg1);
    sub_0000000140482AE0(nLocal15, nLocal14, nLocal13, nLocal12, nLocal11, nLocal1, 1, 255, nLocal7, 0, 0, 0);
}
