// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409F4B40;
struct UNIT;
struct Object_140B18E80;
struct Object_140B18E80
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

extern char g_00000001499B41B0[];   // 0x00000001499B41B0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_0000000140AEEEB0(UNIT*, void*, void*, int, int);   // 0x0000000140AEEEB0

// 0x0000000140B18E80
int sub_0000000140B18E80(void* pArg1, int nArg2)
{
    int nLocal1;
    sub_0000000140AEEEB0((UNIT*)pArg1, UNITS_GetInventory((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\Sequence.cpp", 0x65C), &nLocal1, nArg2, 1);
    int nLocal2 = 0;
    for (; nLocal2 < 14; ++nLocal2)
    {
        if (nLocal1 == ((Object_140B18E80*)g_00000001499B41B0)[nLocal2].n04)
        {
            return ((Object_140B18E80*)g_00000001499B41B0)[nLocal2].n00;
        }
    }
    return -1;
}
