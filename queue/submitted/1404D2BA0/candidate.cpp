// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2InventoryStrc;
struct Object_1409F4B40;
struct Object_140A6A010;
struct UNIT;
struct Object_1404D2BA0;
struct Object_1404D2BA0_1;
struct Object_1404D2BA0_2;
struct Object_1404D2BA0
{
    void* _unk0x00[2];
};
struct Object_1404D2BA0_1
{
    void* _unk0x00[2];
};
struct Object_1404D2BA0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    int n0C;                            // 0x0C
};

struct Class_140A6A550
{
    bool operator!=(void*);   // 0x0000000140A6A550
    void* _unk0x00[1];
};
int sub_0000000140367E00();   // 0x0000000140367E00
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
bool sub_00000001404D2850(Object_1404D2BA0_1);   // 0x00000001404D2850
// iblis: differs a struct is passed by value
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
unsigned char sub_0000000140A3F330(UNIT*);   // 0x0000000140A3F330
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
void* sub_0000000140A6A010(Object_140A6A010*);   // 0x0000000140A6A010
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430
int sub_0000000140A725A0(UNIT*);   // 0x0000000140A725A0

// 0x00000001404D2BA0
int sub_00000001404D2BA0(Object_1404D2BA0_2* pArg1)
{
    int nLocal1 = -1;
    Object_1404D2BA0 tLocal3;
    void* pLocal2 = sub_0000000140A6A010((Object_140A6A010*)(&tLocal3));
    void* pLocal4 = pArg1;
    if (((Class_140A6A550*)pLocal4)->operator!=(pLocal2) && sub_00000001404D2850(*(Object_1404D2BA0_1*)pArg1))
    {
        void* pLocal5 = sub_000000014039CEC0(sub_0000000140367E00());
        if (pLocal5)
        {
            void* pLocal6 = UNITS_GetInventory((Object_1409F4B40*)pLocal5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\spellsel.cpp", 140);
            if (pLocal6)
            {
                void* pLocal7 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal6);
                while (pLocal7)
                {
                    void* pLocal8 = sub_0000000140A72430((UNIT*)pLocal7);
                    int nLocal9 = sub_0000000140A725A0((UNIT*)pLocal7);
                    if (!pArg1->n00 && nLocal9 == 1)
                    {
                        if (sub_0000000140A43D20((UNIT*)pLocal8) == pArg1->n04 && pArg1->n08 == UnitGetGameX((UNIT*)pLocal8) && pArg1->n0A == UnitGetGameY((UNIT*)pLocal8))
                        {
                            nLocal1 = UnitGetIdEx((UNIT*)pLocal8, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\spellsel.cpp", 155);
                        }
                    }
                    else
                    {
                        if (pArg1->n00 == 1 && (nLocal9 == 3 || nLocal9 == 4))
                        {
                            int nLocal10 = sub_0000000140A3F330((UNIT*)pLocal8);
                            if (pArg1->n0C == nLocal10)
                            {
                                nLocal1 = UnitGetIdEx((UNIT*)pLocal8, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\spellsel.cpp", 164);
                            }
                        }
                    }
                    pLocal7 = sub_0000000140A72320((UNIT*)pLocal7);
                }
            }
        }
    }
    return nLocal1;
}
