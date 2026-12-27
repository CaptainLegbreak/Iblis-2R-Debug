// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct D2InventoryStrc;
struct Object_1409F4B40;
struct Object_140BE0A10;
struct D2GameStrc;
struct UNIT;
struct Object_140DCAD70;
struct Object_140DCAD70_2;
struct Object_140DCAD70_3;
struct Object_140DCAD70_4;
struct Object_140DCAD70
{
    void* p00;                          // 0x00
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    E8 gameVersion;                     // 0x106
};
struct Object_140DCAD70_2
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_140DCAD70_3
{
    void* _unk0x00[2];
};
struct Object_140DCAD70_4
{
    unsigned char n00;                  // 0x00
};

int sub_0000000140340BA0(void*);   // 0x0000000140340BA0
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430
int sub_0000000140BD1AE0(void*, void*, void*, void*, int, int, int, void*);   // 0x0000000140BD1AE0
void* sub_0000000140BE0A10(Object_140BE0A10*, void*);   // 0x0000000140BE0A10
UNIT* sub_0000000140D78200(D2GameStrc*, void*, int, int);   // 0x0000000140D78200
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140DCAD70
int PLRSAVE2_WriteIronGolemSection(D2GameStrc* pArg1, void* pArg2, Object_140DCAD70* pArg3, void* pArg4, int nArg5, int nArg6)
{
    unsigned long long nLocal1 = (unsigned long long)pArg3->p00;
    int nLocal2 = 0;
    if (pArg1->gameVersion == (E8)1)
    {
        return 0;
    }
    ((Object_140DCAD70_2*)nLocal1)->n00 = 0x666B;
    nLocal1 += 2;
    void* pLocal3 = sub_0000000140D78200((D2GameStrc*)pArg1, pArg2, 3, 1);
    void* pLocal4 = 0;
    if (pLocal3 && UnitGetClassEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x588) == 291)
    {
        unsigned char nLocal5 = 1;
        void* pLocal6 = sub_00000001409D4A80(pArg2, 90, 1);
        if (pLocal6)
        {
            void* pLocal7 = UNITS_GetInventory((Object_1409F4B40*)pLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x58E);
            if (pLocal7)
            {
                void* pLocal8 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal7);
                if (pLocal8)
                {
                    pLocal4 = sub_0000000140A72430((UNIT*)pLocal8);
                    if (pLocal4)
                    {
                        nLocal2 = 1;
                    }
                }
            }
        }
    }
    Object_140DCAD70_4* pLocal9 = (Object_140DCAD70_4*)nLocal1;
    *(unsigned char*)((char*)((void*)nLocal1) + 0) = *(unsigned char*)((char*)&nLocal2 + 0);
    ++nLocal1;
    Object_140DCAD70_3 tLocal10;
    sub_0000000140BE0A10((Object_140BE0A10*)(&tLocal10), nArg5 && !nArg6 ? pArg1 : 0);
    if (nLocal2)
    {
        int nLocal11 = sub_0000000140340BA0((char*)pArg4 - nLocal1);
        int nLocal12 = sub_0000000140BD1AE0(pArg1, pArg2, pLocal4, (void*)nLocal1, nLocal11, nArg5, nArg6, &tLocal10);
        if (nLocal12 <= 0)
        {
            pLocal9->n00 = 0;
        }
        nLocal1 += (long long)nLocal12;
    }
    pArg3->p00 = (void*)nLocal1;
    return 0;
}
