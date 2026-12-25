// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140849F70)(bool, void*, void*, void*, int, void*, void*, void*, void*);
struct Object_140849F70;
struct Object_1409D5AE0;
struct UNIT;
struct Object_140849F70
{
    char _unk0x00[0x12];
    unsigned short n12;                     // 0x12
};

extern Fn_140849F70 g_00000001499897D8[];   // 0x00000001499897D8
void* sub_000000014038E6C0(unsigned char, int);   // 0x000000014038E6C0
void* sub_00000001409D5A20(void*);   // 0x00000001409D5A20
int sub_00000001409D5AE0(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
void* sub_00000001409F6420(void*);   // 0x00000001409F6420
void* sub_00000001409F6480(void*);   // 0x00000001409F6480

// 0x0000000140849F70
int sub_0000000140849F70(UNIT* pArg1, unsigned char nArg2)
{
    if (!pArg1)
        return 0;
    Object_1409D5AE0* pLocal1 = nArg2 ? (Object_1409D5AE0*)sub_00000001409F6420(pArg1) : (Object_1409D5AE0*)sub_00000001409F6480(pArg1);
    short* pLocal2 = (short*)sub_00000001409D5A20(pLocal1);
    if (!pLocal2)
        return 0;
    unsigned char nLocal3 = UNITS_GetDataSet((UNIT const*)pArg1);
    Object_140849F70* pLocal4 = (Object_140849F70*)sub_000000014038E6C0(nLocal3, *pLocal2);
    if (!pLocal4)
        return 0;
    int nLocal5 = 0;
    int nLocal6 = 0;
    if (pLocal4->n12 < 6 && g_00000001499897D8[(unsigned long long)(unsigned int)pLocal4->n12])
    {
        int nLocal7 = sub_00000001409D5AE0(pArg1, pLocal1, 1, 0);
        int nLocal8;
        int nLocal9;
        g_00000001499897D8[(unsigned long long)(unsigned int)pLocal4->n12](*(bool*)&nLocal3, pArg1, pLocal1, pLocal2, nLocal7, &nLocal5, &nLocal8, &nLocal6, &nLocal9);
    }
    return nLocal5;
}
