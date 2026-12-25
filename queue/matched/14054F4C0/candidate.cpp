// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2UnitStrc;
struct Object_1409F4B40;
struct Object_140A43490;
struct UNIT;
struct Object_14054F4C0;
struct Object_14054F4C0_1;
struct Object_14054F4C0_2;
struct Object_14054F4C0
{
};
struct Object_14054F4C0_1
{
    int n00;                            // 0x00
};
struct Object_14054F4C0_2
{
    unsigned int n00;                   // 0x00
};

int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036B040();   // 0x000000014036B040
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_0000000140481FD0(unsigned char, int, int, int, int);   // 0x0000000140481FD0
void sub_00000001404820D0(unsigned char, int, int, int, int, int, int);   // 0x00000001404820D0
int sub_000000014049F170(int, unsigned int);   // 0x000000014049F170
// iblis: differs the caller passes 2 bytes
int sub_00000001405111B0(UNIT*, int, int);   // 0x00000001405111B0
int sub_000000014054C850(UNIT*);   // 0x000000014054C850
void sub_0000000140553760();   // 0x0000000140553760
void sub_0000000140557D80(void*, void*);   // 0x0000000140557D80
void sub_000000014055B450(void*, void*);   // 0x000000014055B450
void sub_000000014055D590(void*);   // 0x000000014055D590
void sub_000000014055D6E0(void*);   // 0x000000014055D6E0
void sub_000000014055F710(void*);   // 0x000000014055F710
bool sub_0000000140561880(void*);   // 0x0000000140561880
void* sub_0000000140562A40(void*);   // 0x0000000140562A40
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
int sub_000000014064FEF0(void*);   // 0x000000014064FEF0
void sub_0000000140650900(D2UnitStrc*);   // 0x0000000140650900
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_00000001409F7610(void*);   // 0x00000001409F7610
// iblis: differs structs passed by value are written the way the compiler passes them
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
void sub_0000000140A42160(UNIT*, unsigned char*, unsigned char*);   // 0x0000000140A42160
int sub_0000000140A43490(void*, void*, Object_140A43490*, int, int);   // 0x0000000140A43490
int ITEMS_CheckWeaponIfTwoHanded(void*);   // 0x0000000140A44FB0
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
int sub_0000000140A6E520(void*, void*, void*, void*, void*, void*);   // 0x0000000140A6E520
int sub_0000000140A70FE0(void*, int, void*, int, int);   // 0x0000000140A70FE0
void sub_0000000140ADD070(UNIT*, int*, int*);   // 0x0000000140ADD070

// 0x000000014054F4C0
void sub_000000014054F4C0(void* pArg1, unsigned char nArg2, void* pArg3)
{
    Object_14054F4C0 tLocal2 = {};
    unsigned short nLocal1;
    sub_000000014055B450(&nLocal1, &tLocal2);
    if (sub_000000014036B040())
    {
        sub_000000014055D590(&nLocal1);
        sub_000000014055D6E0(pArg3);
        return;
    }
    int nLocal3 = sub_00000001405111B0(sub_000000014039CEC0(sub_0000000140367E00()), 7, 0);
    if (nLocal3 == -1)
    {
        sub_000000014055D590(&nLocal1);
        sub_000000014055D6E0(pArg3);
        return;
    }
    void* pLocal4 = sub_000000014039C750(nLocal3, 1);
    if (!pLocal4)
    {
        sub_000000014055D590(&nLocal1);
        sub_000000014055D6E0(pArg3);
        return;
    }
    if (pArg1)
    {
        unsigned char nLocal6;
        unsigned char nLocal5;
        sub_0000000140A42160((UNIT*)pArg1, &nLocal5, &nLocal6);
        int nLocal7;
        int nLocal8;
        sub_0000000140ADD070((UNIT*)pLocal4, &nLocal7, &nLocal8);
        bool nLocal9 = nLocal5 == 4 || nLocal5 == 5 || nLocal6 == 4 || nLocal6 == 5;
        bool nLocal10 = nLocal9 && nLocal7 != -1 && ITEMSIsA((UNIT*)pArg1, nLocal7);
        bool nLocal11 = nLocal9 && nLocal8 != -1 && ITEMSIsA((UNIT*)pArg1, nLocal8);
        int nLocal12;
        if (!sub_0000000140561880(pArg3) && sub_0000000140A43490(pLocal4, pArg1, (Object_140A43490*)(&nLocal12), 1, 0))
        {
            sub_0000000140557D80(pArg3, &nLocal12);
        }
        if (sub_0000000140561880(pArg3))
        {
            int nLocal13 = ((Object_14054F4C0_1*)sub_0000000140562A40(pArg3))->n00;
            bool nLocal14 = nLocal13 == 4;
            bool nLocal15 = nLocal13 == 5;
            if (nLocal14 && !nLocal10 && nLocal11)
            {
                nLocal13 = 5;
                nLocal14 = 0;
                nLocal15 = 1;
            }
            else
            {
                if (nLocal15 && ((!nLocal11 && nLocal10) || ITEMS_CheckWeaponIfTwoHanded(pArg1)))
                {
                    nLocal13 = 4;
                    nLocal15 = 0;
                    nLocal14 = 1;
                }
            }
            if ((!nLocal14 && !nLocal15) || (nLocal14 && nLocal10) || (nLocal15 && nLocal11))
            {
                void* pLocal16 = sub_0000000140A6C8B0(UNITS_GetInventory((Object_1409F4B40*)pLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 864), nLocal13);
                int nLocal17 = pLocal16 ? UnitGetIdEx((UNIT*)pLocal16, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 865) : -1;
                int nLocal18 = sub_0000000140A70FE0(pLocal4, nLocal13, pArg1, 0, 0);
                if (nLocal18 != 1 && nLocal18 != 5)
                {
                    sub_000000014055D590(&nLocal1);
                    sub_000000014055D6E0(pArg3);
                    return;
                }
                if (nArg2)
                {
                    Object_14054F4C0_2 tLocal19 = {};
                    if (pLocal16)
                    {
                        if (!sub_0000000140A6E520(sub_000000014039CEC0(sub_0000000140367E00()), pArg1, pLocal16, 0, &tLocal19, 0))
                        {
                            sub_000000014055D590(&nLocal1);
                            sub_000000014055D6E0(pArg3);
                            return;
                        }
                    }
                    else
                    {
                        unsigned int nLocal20 = sub_00000001409F7610(pArg1);
                        tLocal19.n00 = nLocal20;
                    }
                    int nLocal21 = sub_000000014049F170((unsigned short)(*(unsigned short*)((char*)&tLocal19 + 0)), *(unsigned short*)((char*)&tLocal19 + 2));
                    int nLocal22 = sub_000000014054C850((UNIT*)pArg1);
                    int nLocal23 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 890);
                    sub_00000001404820D0(91, nLocal23, nLocal3, nLocal17, nLocal13, nLocal22, nLocal21);
                    sub_0000000140553760();
                }
                else
                {
                    sub_0000000140481FD0(81, UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 895), nLocal3, nLocal17, nLocal13);
                }
                sub_000000014055F710(&nLocal1);
                sub_0000000140650900((D2UnitStrc*)pArg1);
                sub_0000000140601530(sub_000000014064FEF0(pArg1), 0, 0, 0, 0);
            }
        }
    }
    sub_000000014055D590(&nLocal1);
    sub_000000014055D6E0(pArg3);
}
