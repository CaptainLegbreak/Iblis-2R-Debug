// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404C82D0;
struct Object_1409F4B40;
struct Object_140A6A120;
struct Object_140A74310;
struct Object_140A7B800;
struct UNIT;
struct Object_140A72C10;
struct Object_140A72C10_1;
struct Object_140A72C10_2;
struct Object_140A72C10_3;
struct Object_140A72C10
{
    unsigned short n00;                 // 0x00
    unsigned short _unk0x02;
};
struct Object_140A72C10_1
{
    unsigned short n00;                 // 0x00
    unsigned short _unk0x02;
};
struct Object_140A72C10_2
{
    void* _unk0x00[2];
};
struct Object_140A72C10_3
{
    void* _unk0x00[3];
};

extern unsigned char g_0000000145CE19F2;   // 0x0000000145CE19F2
bool sub_0000000140336850();   // 0x0000000140336850
void* sub_00000001404C82D0(Object_1404C82D0*, void*);   // 0x00000001404C82D0
void* sub_000000014095E940(unsigned char, int);   // 0x000000014095E940
// iblis: differs the caller takes 8 bytes
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
int sub_0000000140A40920(UNIT*);   // 0x0000000140A40920
int ITEMSGetType(void*);   // 0x0000000140A42620
unsigned char sub_0000000140A462C0(UNIT*);   // 0x0000000140A462C0
int sub_0000000140A4B040(void*, void*, int);   // 0x0000000140A4B040
void* sub_0000000140A6A120(Object_140A6A120*, int, int);   // 0x0000000140A6A120
int sub_0000000140A6B630(Object_140A74310*, UNIT*, int, void*, void*, unsigned char);   // 0x0000000140A6B630
int sub_0000000140A72A20(UNIT*);   // 0x0000000140A72A20
bool sub_0000000140A72B50(unsigned char, unsigned char, int, UNIT*);   // 0x0000000140A72B50
void* sub_0000000140A7B800(Object_140A7B800*, unsigned char);   // 0x0000000140A7B800
int sub_0000000140A7F770(unsigned char, UNIT*);   // 0x0000000140A7F770
int sub_0000000143776CB0(char*, char*);   // 0x0000000143776CB0

// 0x0000000140A72C10
void* sub_0000000140A72C10(void* pArg1, unsigned char nArg2, unsigned char nArg3, void* pArg4, void* pArg5, unsigned char nArg6, unsigned char nArg7, unsigned char nArg8)
{
    if (nArg6)
    {
        sub_0000000140A7B800((Object_140A7B800*)pArg1, g_0000000145CE19F2);
        return pArg1;
    }
    if (!nArg8 && sub_0000000140336850() && sub_0000000140A72A20((UNIT*)pArg5) > 0)
    {
        sub_0000000140A7B800((Object_140A7B800*)pArg1, g_0000000145CE19F2);
        return pArg1;
    }
    if (sub_0000000140A3F7E0((UNIT*)pArg5) == 1 && sub_0000000143776CB0((char*)sub_000000014095E940(nArg2, sub_0000000140A40920((UNIT*)pArg5)), (char*)"Cracked"))
    {
        sub_0000000140A7B800((Object_140A7B800*)pArg1, g_0000000145CE19F2);
        return pArg1;
    }
    if (ITEMSDataTestFlagsDebug((UNIT*)pArg5, 256, 0x17AE, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp") || ITEMSGetType(pArg5) == 7 || ITEMSDataTestFlagsDebug((UNIT*)pArg5, 0x1000000, 0x17AE, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp") || ITEMSDataTestFlagsDebug((UNIT*)pArg5, 0x400000, 0x17AF, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp") || sub_0000000140A4B040(pArg5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x17AF) || sub_0000000140A7F770(nArg2, (UNIT*)pArg5))
    {
        sub_0000000140A7B800((Object_140A7B800*)pArg1, g_0000000145CE19F2);
        return pArg1;
    }
    if (sub_0000000140A72B50(nArg2, nArg3, UnitGetClassEx((UNIT*)pArg4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x17B2), (UNIT*)pArg5))
    {
        sub_0000000140A7B800((Object_140A7B800*)pArg1, g_0000000145CE19F2);
        return pArg1;
    }
    int nLocal2;
    Object_140A72C10 tLocal4;
    Object_140A72C10_1 tLocal5;
    unsigned char nLocal1;
    void* pLocal3;
    if (sub_0000000140A462C0((UNIT*)pArg5) != 255 && (nLocal1 = sub_0000000140A462C0((UNIT*)pArg5), nLocal2 = sub_00000001409F8DC0((UNIT*)pArg4, sub_0000000140A462C0((UNIT*)pArg5), nArg7), pLocal3 = UNITS_GetInventory((Object_1409F4B40*)pArg4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x17B6), sub_0000000140A6B630((Object_140A74310*)pLocal3, (UNIT*)pArg5, nLocal2, &tLocal4, &tLocal5, nLocal1)))
    {
        int nLocal6;
        *(unsigned short*)((char*)&nLocal6 + 0) = tLocal4.n00;
        *(unsigned short*)((char*)&nLocal6 + 2) = tLocal5.n00;
        int nLocal7 = nLocal6;
        int nLocal8 = sub_0000000140A462C0((UNIT*)pArg5);
        Object_140A72C10_2 tLocal9;
        sub_00000001404C82D0((Object_1404C82D0*)pArg1, sub_0000000140A6A120((Object_140A6A120*)(&tLocal9), nLocal8, nLocal7));
        return pArg1;
    }
    else
    {
        int nLocal10;
        void* pLocal11;
        if (sub_0000000140A462C0((UNIT*)pArg5) == 1 && (nLocal10 = sub_00000001409F8DC0((UNIT*)pArg4, 2, nArg7), pLocal11 = UNITS_GetInventory((Object_1409F4B40*)pArg4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x17B8), sub_0000000140A6B630((Object_140A74310*)pLocal11, (UNIT*)pArg5, nLocal10, &tLocal4, &tLocal5, 2)))
        {
            int nLocal12;
            *(unsigned short*)((char*)&nLocal12 + 0) = tLocal4.n00;
            *(unsigned short*)((char*)&nLocal12 + 2) = tLocal5.n00;
            Object_140A72C10_3 tLocal13;
            sub_00000001404C82D0((Object_1404C82D0*)pArg1, sub_0000000140A6A120((Object_140A6A120*)(&tLocal13), 2, nLocal12));
            return pArg1;
        }
    }
    sub_0000000140A7B800((Object_140A7B800*)pArg1, g_0000000145CE19F2);
    return pArg1;
}
