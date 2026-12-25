// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409F4B40;
struct UNIT;

void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_0000000140A42910(UNIT*, UNIT*, int, int*, int*, int*, int);   // 0x0000000140A42910
int sub_0000000140A42F90(UNIT*, int);   // 0x0000000140A42F90
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
int sub_0000000140A76A70(void*, int, void*, void*, int);   // 0x0000000140A76A70
// iblis: differs the caller passes 5 arguments
int sub_0000000140A76AC0(UNIT*, int, int, UNIT*, UNIT*, void*, int, int);   // 0x0000000140A76AC0
// iblis: differs the caller passes 4 bytes

// 0x0000000140A70FE0
int sub_0000000140A70FE0(void* pArg1, int nArg2, void* pArg3, int nArg4, int nArg5)
{
    if (!pArg1)
    {
        return 0;
    }
    void* pLocal1 = UNITS_GetInventory((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x1460);
    if (!pLocal1)
    {
        return 0;
    }
    if (pArg3)
    {
        if (!sub_0000000140A42F90((UNIT*)pArg3, nArg2))
        {
            return 0;
        }
        int nLocal2;
        int nLocal4;
        int nLocal3;
        if (!nArg5 && !sub_0000000140A42910((UNIT*)pArg3, (UNIT*)pArg1, 1, &nLocal2, &nLocal3, &nLocal4, nArg2))
        {
            return 0;
        }
    }
    switch (nArg2)
    {
    case 0:
        return 0;
    case 4:
    case 5:
    {
        int nLocal5 = nArg2 == 5 ? 4 : 5;
        void* pLocal6 = sub_0000000140A6C8B0(pLocal1, nArg2);
        void* pLocal7 = sub_0000000140A6C8B0(pLocal1, nLocal5);
        return sub_0000000140A76AC0((UNIT*)pArg1, nArg2, nLocal5, (UNIT*)pArg3, (UNIT*)pLocal6, pLocal7, nArg5, nArg4);
    }
    case 11:
    case 12:
    {
        int nLocal8 = nArg2 == 12 ? 11 : 12;
        void* pLocal9 = sub_0000000140A6C8B0(pLocal1, nArg2);
        void* pLocal10 = sub_0000000140A6C8B0(pLocal1, nLocal8);
        return sub_0000000140A76AC0((UNIT*)pArg1, nArg2, nLocal8, (UNIT*)pArg3, (UNIT*)pLocal9, pLocal10, nArg5, nArg4);
    }
    default:
    {
        void* pLocal11 = sub_0000000140A6C8B0(pLocal1, nArg2);
        return sub_0000000140A76A70(pArg1, nArg2, pArg3, pLocal11, nArg5);
    }
    }
}
