// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A2B8F0;
struct Object_140B81540;
struct Object_140B4E400;
struct Object_140B4E400_1;
struct Object_140B4E400_2;
struct Object_140B4E400_3;
struct Object_140B4E400
{
    Object_140B4E400_1* p00;            // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x10];
    void* p28;                          // 0x28
    int n30;                            // 0x30
    unsigned int n34;                   // 0x34
};
struct Object_140B4E400_1
{
    char _unk0x00[0x68];
    int n68;                            // 0x68
    int n6C;                            // 0x6C
};
struct Object_140B4E400_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140B4E400_3
{
    int _unk0x00[5];
};

extern char g_0000000145CF7568[];   // 0x0000000145CF7568
extern char g_0000000145CF7590[];   // 0x0000000145CF7590
extern char g_0000000145CF7610[];   // 0x0000000145CF7610
int sub_0000000140A2B8F0(Object_140A2B8F0*, int, int);   // 0x0000000140A2B8F0
bool sub_0000000140B81540(Object_140B81540*);   // 0x0000000140B81540
void sub_0000000140B815D0(void*, int, int, void*, int);   // 0x0000000140B815D0
void* sub_0000000140B818B0(void*, int, int);   // 0x0000000140B818B0
void DebugTrace(char const*, ...);   // 0x0000000141962F20

// 0x0000000140B4E400
void sFillLocation(Object_140B4E400* pArg1, int nArg2, int nArg3, int nArg4)
{
    if (!sub_0000000140A2B8F0((Object_140A2B8F0*)(&((Object_140B4E400_2*)(&pArg1->p00->n68))->n00), nArg2 + pArg1->p00->n68, nArg3 + pArg1->p00->n6C))
    {
        return;
    }
    void* pLocal2 = sub_0000000140B818B0(pArg1->p08, nArg2, nArg3);
    void* pLocal3 = pLocal2;
    if ((long long)pLocal3 & 0x10000000)
    {
        return;
    }
    void* pLocal4 = sub_0000000140B818B0(pArg1->p28, nArg2, nArg3);
    unsigned char nLocal5 = *(unsigned char*)((char*)&pLocal4 + 0);
    if (!nLocal5)
    {
        sub_0000000140B815D0(pArg1->p08, nArg2, nArg3, (void*)(unsigned long long)pArg1->n34, 0);
        int nLocal6 = 0;
        for (; nLocal6 < 4; ++nLocal6)
        {
            sFillLocation(pArg1, nArg2 + ((int*)((void**)g_0000000145CF7568 + nLocal6))[0], nArg3 + ((int*)((void**)g_0000000145CF7568 + nLocal6))[1], nLocal6);
        }
        return;
    }
    int nLocal7 = 0;
    if (sub_0000000140B81540((Object_140B81540*)pArg1->p10))
    {
        void* pLocal8 = sub_0000000140B818B0(pArg1->p10, nArg2, nArg3);
        nLocal7 = *(int*)((char*)&pLocal8 + 0);
    }
    int nLocal9 = ((int*)g_0000000145CF7610)[nLocal7];
    if (nLocal9 < 0)
    {
        DebugTrace("sFillLocation() - Attempt to access out of bounds index %i, ptRoomInfo->nIdCurr = %i", nLocal9, pArg1->n30);
        return;
    }
    int nLocal10 = ((int*)((Object_140B4E400_3*)g_0000000145CF7590 + nLocal9))[nArg4 + 1];
    if (nLocal10 & 1)
    {
        sub_0000000140B815D0(pArg1->p08, nArg2, nArg3, (void*)(unsigned long long)pArg1->n34, 0);
    }
    if (nLocal10 & 2 && nArg4 != 2)
    {
        sFillLocation(pArg1, nArg2 + ((int*)(&((void**)g_0000000145CF7568)[0]))[0], nArg3 + ((int*)(&((void**)g_0000000145CF7568)[0]))[1], 0);
    }
    if (nLocal10 & 4 && nArg4 != 3)
    {
        sFillLocation(pArg1, nArg2 + ((int*)(&((void**)g_0000000145CF7568)[1]))[0], nArg3 + ((int*)(&((void**)g_0000000145CF7568)[1]))[1], 1);
    }
    if (nLocal10 & 8 && nArg4)
    {
        sFillLocation(pArg1, nArg2 + ((int*)(&((void**)g_0000000145CF7568)[2]))[0], nArg3 + ((int*)(&((void**)g_0000000145CF7568)[2]))[1], 2);
    }
    if (nLocal10 & 16 && nArg4 != 1)
    {
        sFillLocation(pArg1, nArg2 + ((int*)(&((void**)g_0000000145CF7568)[3]))[0], nArg3 + ((int*)(&((void**)g_0000000145CF7568)[3]))[1], 3);
    }
    if (nLocal10 & 32)
    {
        sFillLocation(pArg1, nArg2 + ((int*)(&((void**)g_0000000145CF7568)[0]))[0], nArg3 + ((int*)(&((void**)g_0000000145CF7568)[1]))[1], -1);
    }
}
