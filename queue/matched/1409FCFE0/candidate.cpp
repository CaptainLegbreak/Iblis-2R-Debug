// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409F4B40;
struct UNIT;
struct Object_1409FCFE0;
struct Object_1409FCFE0_1;
struct Object_1409FCFE0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1409FCFE0
{
    Object_1409FCFE0_1 a00[32];
};

int sub_0000000140916770(UNIT*, int, void*, int);   // 0x0000000140916770
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
unsigned char sub_00000001409F8920(UNIT*);   // 0x00000001409F8920
int sub_00000001409FF3C0(UNIT*);   // 0x00000001409FF3C0
bool sub_0000000140A00A00(void*, unsigned char, void*, void*, unsigned short, int);   // 0x0000000140A00A00
int sub_0000000140A049E0(void*);   // 0x0000000140A049E0
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0

// 0x00000001409FCFE0
int sub_00000001409FCFE0(void* pArg1, int nArg2)
{
    void* pLocal2 = UNITS_GetInventory((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x136B);
    void* pLocal3 = pLocal2 ? sub_0000000140A6C8B0(pLocal2, 5) : 0;
    void* pLocal4 = pLocal2 ? sub_0000000140A6C8B0(pLocal2, 4) : 0;
    bool nLocal5 = sub_00000001409FF3C0((UNIT*)pArg1) && sub_00000001409F8920((UNIT*)pArg1);
    int nLocal1 = 0;
    Object_1409FCFE0 tLocal7;
    int nLocal6 = sub_0000000140916770((UNIT*)pArg1, nArg2, &tLocal7, sub_0000000140A049E0(&tLocal7));
    int nLocal8 = 0;
    for (; nLocal8 < nLocal6; ++nLocal8)
    {
        unsigned short nLocal9 = (unsigned short)(tLocal7.a00[nLocal8].n00 & 0xFFFF);
        unsigned short nLocal10 = (unsigned short)(nLocal9 >> 14);
        int nLocal11 = nLocal9 & 0x3FFF;
        if (!sub_0000000140A00A00(pArg1, (unsigned char)nLocal5, pLocal3, pLocal4, nLocal10, nLocal11))
        {
            continue;
        }
        nLocal1 += tLocal7.a00[nLocal8].n04;
    }
    return nLocal1;
}
