
struct D2DynamicPathStrc;
struct Object_1409E8980;
struct Object_1409E8A10;
struct UNIT;
struct Object_1403F33F0;
struct Object_1403F33F0_1;
struct Object_1403F33F0_1
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_1403F33F0
{
    Object_1403F33F0_1 a00[1];
};

extern int g_0000000149D35D80;   // 0x0000000149D35D80
extern int g_0000000149D35D84;   // 0x0000000149D35D84
void sub_00000001409D15D0(int*, int*);   // 0x00000001409D15D0
int sub_00000001409E8980(Object_1409E8980*);   // 0x00000001409E8980
int sub_00000001409E8A10(Object_1409E8A10*, void**);   // 0x00000001409E8A10
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int UNITS_GetClientCoordX(UNIT const*);   // 0x00000001409F6E70
int UNITS_GetClientCoordY(UNIT const*);   // 0x00000001409F6F10
void sub_0000000141002FA0(int, int, int, int, unsigned char, unsigned char);   // 0x0000000141002FA0

// 0x00000001403F33F0
void sub_00000001403F33F0(void* pArg1, unsigned char nArg2)
{
    void* pLocal1 = sub_00000001409F41F0((UNIT*)pArg1);
    Object_1403F33F0* pLocal3;
    int nLocal2 = sub_00000001409E8A10((Object_1409E8A10*)pLocal1, (void**)(&pLocal3));
    int nLocal4 = sub_00000001409E8980((Object_1409E8980*)pLocal1);
    int nLocal5 = UNITS_GetClientCoordX((UNIT const*)pArg1);
    int nLocal6 = UNITS_GetClientCoordY((UNIT const*)pArg1);
    nLocal5 -= g_0000000149D35D80;
    nLocal6 -= g_0000000149D35D84;
    int nLocal7 = nLocal4;
    for (; nLocal7 < nLocal2; ++nLocal7)
    {
        int nLocal8 = (pLocal3->a00[nLocal7].n00 << 16 & -65536) + 0x8000 >> 11;
        int nLocal9 = (pLocal3->a00[nLocal7].n02 << 16 & -65536) + 0x8000 >> 11;
        sub_00000001409D15D0(&nLocal8, &nLocal9);
        nLocal8 -= g_0000000149D35D80;
        nLocal9 -= g_0000000149D35D84;
        sub_0000000141002FA0(nLocal5, nLocal6, nLocal8, nLocal9, nArg2, 255);
        nLocal5 = nLocal8;
        nLocal6 = nLocal9;
    }
}
