// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2UnitStrc;
struct Object_1409F4B40;
struct Object_140A74310;
struct UNIT;
struct Object_140551CD0;
struct Object_140551CD0_1;
struct Object_140551CD0_2;
struct Object_140551CD0_3;
struct Object_140551CD0
{
    char _unk0x00[8];
};
struct Object_140551CD0_1
{
    char _unk0x00[8];
};
struct Object_140551CD0_2
{
    int n00;                            // 0x00
};
struct Object_140551CD0_3
{
    int n00;                            // 0x00
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_0000000140446210(void*);   // 0x0000000140446210
void MSG_SendTwoDwords(unsigned char, int, int);   // 0x0000000140481F00
void MSG_SendDwords3(unsigned char, int, int, int);   // 0x0000000140481F60
void sub_0000000140482050(unsigned char, int, int, int, int, int);   // 0x0000000140482050
int sub_000000014054C850(UNIT*);   // 0x000000014054C850
void* sub_0000000140550C10(void*);   // 0x0000000140550C10
bool sub_00000001405526A0(UNIT*);   // 0x00000001405526A0
void sub_0000000140553760();   // 0x0000000140553760
void sub_0000000140557C60(void*, void*);   // 0x0000000140557C60
void sub_000000014055CF10(void*);   // 0x000000014055CF10
void sub_000000014055D6A0(void*);   // 0x000000014055D6A0
void sub_000000014055DA00(void*, void*);   // 0x000000014055DA00
bool sub_0000000140561820(void*);   // 0x0000000140561820
bool sub_0000000140561840(void*);   // 0x0000000140561840
void* sub_00000001405628F0(void*);   // 0x00000001405628F0
void* sub_0000000140562960(void*);   // 0x0000000140562960
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
int sub_000000014064FEF0(void*);   // 0x000000014064FEF0
void sub_0000000140650900(D2UnitStrc*);   // 0x0000000140650900
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_0000000140A6DDF0(Object_140A74310*, UNIT*, int*, unsigned char);   // 0x0000000140A6DDF0
void* sub_0000000140A6E210(void*, int);   // 0x0000000140A6E210

// 0x0000000140551CD0
void sub_0000000140551CD0(void* pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4, void* pArg5)
{
    if (!sub_0000000140561820(pArg5))
    {
        int nLocal1 = 0;
        if (sub_0000000140A6DDF0((Object_140A74310*)UNITS_GetInventory((Object_1409F4B40*)UnitGetControl(sub_0000000140367E00()), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x5D1), (UNIT*)pArg1, &nLocal1, nArg4))
        {
            sub_0000000140557C60(pArg5, &nLocal1);
        }
    }
    if (sub_0000000140561820(pArg5))
    {
        if (nArg4)
        {
            Object_140551CD0 tLocal2;
            sub_000000014055CF10(&tLocal2);
            if (sub_00000001405526A0((UNIT*)pArg2) || nArg3 == 4)
            {
                Object_140551CD0_1 tLocal3;
                sub_000000014055DA00(&tLocal2, sub_0000000140550C10(&tLocal3));
                sub_000000014055D6A0(&tLocal3);
            }
            int nLocal4 = sub_0000000140561840(&tLocal2) ? ((Object_140551CD0_2*)sub_0000000140562960(&tLocal2))->n00 : -1;
            int nLocal5 = ((Object_140551CD0_3*)sub_00000001405628F0(pArg5))->n00;
            int nLocal6 = sub_000000014054C850((UNIT*)pArg1);
            int nLocal7 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x5E2);
            sub_0000000140482050(83, nLocal7, nLocal4, nArg3, nLocal6, nLocal5);
            sub_0000000140553760();
            sub_000000014055D6A0(&tLocal2);
        }
        else
        {
            int nLocal8 = ((Object_140551CD0_3*)sub_00000001405628F0(pArg5))->n00;
            void* pLocal9 = UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x5E7);
            void* pLocal10 = sub_0000000140A6E210(pLocal9, nLocal8);
            if (pLocal10)
            {
                int nLocal11 = ((Object_140551CD0_3*)sub_00000001405628F0(pArg5))->n00;
                int nLocal12 = UnitGetIdEx((UNIT*)pLocal10, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x5EA);
                int nLocal13 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x5EA);
                MSG_SendDwords3(37, nLocal13, nLocal12, nLocal11);
            }
            else
            {
                int nLocal14 = ((Object_140551CD0_3*)sub_00000001405628F0(pArg5))->n00;
                int nLocal15 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x5EF);
                MSG_SendTwoDwords(35, nLocal15, nLocal14);
            }
        }
        sub_0000000140650900((D2UnitStrc*)pArg1);
        sub_0000000140601530(sub_000000014064FEF0(pArg1), 0, 0, 0, 0);
    }
    sub_0000000140446210(pArg5);
}
