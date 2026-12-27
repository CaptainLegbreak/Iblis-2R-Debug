// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140AD6C90;
struct Object_140AD6D10;
struct Object_140AD6DB0;
struct D2DynamicPathStrc;
struct Object_140AD6FA0_2;
struct Object_140AD9960;
struct Object_140AD9960_1;
struct Object_140AD9960_2;
struct Object_140AD9960_3;
struct Object_140AD9960_4;
struct Object_140AD9960_5;
struct Object_140AD9960_6;
struct Object_140AD9960_7;
struct Object_140AD9960_8;
struct Object_140AD9960_9;
struct Object_140AD9960_10;
struct Object_140AD9960_12;
struct Object_140AD9960_13;
struct Object_140AD9960_14;
struct Object_140AD9960_15;
struct Object_140AD9960_16;
struct Object_140AD9960_17;
struct Object_140AD9960_18;
struct Object_140AD9960_20;
struct D2Coord
{
    unsigned short wX;                  // 0x00
    unsigned short wY;                  // 0x02
};
struct D2FixedCoord
{
    int nX;                             // 0x00
    int nY;                             // 0x04
};
struct Object_140AD9960_2
{
    D2Coord tStart;                     // 0x00
    D2Coord tTarget;                    // 0x04
    unsigned int nTick;                 // 0x08
    char _unk0x0C[0x1C];
    int n28;                            // 0x28
};
struct Object_140AD9960
{
    int n00;                            // 0x00
};
struct Object_140AD9960_1
{
    Object_140AD9960* p00;              // 0x00
    Object_140AD9960_3* p08;            // 0x08
    Object_140AD9960_4* p10;            // 0x10
    D2Coord* p18;            // 0x18
    D2Coord* p20;            // 0x20
    Object_140AD9960_8* p28;            // 0x28
    Object_140AD9960_9* p30;            // 0x30
    Object_140AD9960_10* p38;           // 0x38
    Object_140AD9960_12* p40;           // 0x40
    Object_140AD9960_15* p48;           // 0x48
    D2Coord* p50;           // 0x50
    Object_140AD9960_17* p58;           // 0x58
    D2Coord* p60;           // 0x60
    Object_140AD9960_20* p68;           // 0x68
};
struct Object_140AD9960_3
{
    Object_140AD9960_13* p00;           // 0x00
};
struct Object_140AD9960_4
{
    unsigned char n00;                  // 0x00
};
struct Object_140AD9960_5
{
    int n00;                            // 0x00
};
struct Object_140AD9960_6
{
    unsigned int n00;                   // 0x00
};
struct Object_140AD9960_7
{
    int _unk0x00[1];
};
struct Object_140AD9960_8
{
    D2DynamicPathStrc* p00;             // 0x00
};
struct Object_140AD9960_9
{
    int n00;                            // 0x00
};
struct Object_140AD9960_10
{
    int n00;                            // 0x00
};
struct D2DynamicPathStrc
{
    D2FixedCoord p00;                        // 0x00
    char _unk0x08[0x28];
    int n30;                            // 0x30
    char _unk0x34[0x94];
    unsigned char nC8;                  // 0xC8
};
struct Object_140AD9960_12
{
    int n00;                            // 0x00
};
struct Object_140AD9960_13
{
    Object_140AD9960_2 a00[8];
    char _unk0x160[0x6];
    unsigned char n166;                 // 0x166
    char _unk0x167[0x14F];
    unsigned char n2B6;                 // 0x2B6
};
struct Object_140AD9960_14
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140AD9960_15
{
    unsigned char n00;                  // 0x00
};
struct Object_140AD9960_16
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140AD9960_17
{
    int n00;                            // 0x00
};
struct Object_140AD9960_18
{
    unsigned int n00;                   // 0x00
};
struct Object_140AD9960_20
{
    void* p00;                          // 0x00
};

int PATH_CalculatePath(void*, void*, int, int);   // 0x00000001409E7B60
int sub_00000001409E8C20(void*);   // 0x00000001409E8C20
int sub_00000001409E8C70(void*);   // 0x00000001409E8C70
void sub_0000000140AD6C90(void*, int, int, D2Coord, Object_140AD6C90*);   // 0x0000000140AD6C90
// iblis: differs the records it takes are written out in this unit
void sub_0000000140AD6D10(Object_140AD6D10*, D2Coord, D2Coord);   // 0x0000000140AD6D10
// iblis: differs the records it takes are written out in this unit
void sub_0000000140AD6DB0(Object_140AD6DB0*, void*, int, D2Coord);   // 0x0000000140AD6DB0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140AD6FA0(void*, D2DynamicPathStrc*, Object_140AD6FA0_2*);   // 0x0000000140AD6FA0
// iblis: differs the types here are placeholders, and the code is the same
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140AD9960
bool sub_0000000140AD9960(Object_140AD9960_1* pArg1, unsigned int nArg2)
{
    int nLocal1 = (pArg1->p00->n00 + 1) % 8;
    if (pArg1->p08->p00->a00[nLocal1].nTick > pArg1->p08->p00->a00[pArg1->p00->n00].nTick && nArg2 >= pArg1->p08->p00->a00[nLocal1].nTick)
    {
        pArg1->p00->n00 = nLocal1;
        if (!pArg1->p10->n00)
        {
            *pArg1->p18 = *pArg1->p20;
            D2Coord tCurrent;
            tCurrent.wX = (unsigned short)sub_00000001409E8C20(pArg1->p28->p00);
            tCurrent.wY = (unsigned short)sub_00000001409E8C70(pArg1->p28->p00);
            if (tCurrent.wX != pArg1->p20->wX || tCurrent.wY != pArg1->p20->wY)
            {
                LogWrite("\"PathCorrections\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp", 0x6C9, "[%u] Path correction for tick %u tried to branch from (%lu, %lu), but collision forced the branch to occur at (%lu, %lu)", pArg1->p30->n00, pArg1->p38->n00, (unsigned short)tCurrent.wX, (unsigned short)tCurrent.wY, (unsigned short)(pArg1->p20->wX), pArg1->p20->wY);
                D2FixedCoord tPosition;
                tPosition.nX = (pArg1->p20->wX << 16) + 0x8000;
                tPosition.nY = (pArg1->p20->wY << 16) + 0x8000;
                pArg1->p28->p00->p00 = tPosition;
            }
            sub_0000000140AD6C90(&pArg1->p28->p00->nC8, pArg1->p28->p00->n30 - 1, pArg1->p40->n00, *pArg1->p18, (Object_140AD6C90*)(&pArg1->p08->p00->n2B6));
        }
        else
        {
            D2Coord tLocal6;
            tLocal6.wX = (unsigned short)sub_00000001409E8C20(pArg1->p28->p00);
            tLocal6.wY = (unsigned short)sub_00000001409E8C70(pArg1->p28->p00);
            *pArg1->p18 = tLocal6;
            sub_0000000140AD6DB0((Object_140AD6DB0*)(&pArg1->p08->p00->n166), &pArg1->p28->p00->nC8, pArg1->p28->p00->n30 - 1, *pArg1->p18);
        }
        if (pArg1->p48->n00)
        {
            if (pArg1->p08->p00->a00[pArg1->p00->n00].tTarget.wX == pArg1->p50->wX && pArg1->p08->p00->a00[pArg1->p00->n00].tTarget.wY == pArg1->p50->wY && pArg1->p08->p00->a00[pArg1->p00->n00].n28 == pArg1->p58->n00)
            {
                pArg1->p08->p00->a00[pArg1->p00->n00].tTarget = *pArg1->p60;
            }
            pArg1->p48->n00 = pArg1->p08->p00->a00[pArg1->p00->n00].tTarget.wX == pArg1->p60->wX && pArg1->p08->p00->a00[pArg1->p00->n00].tTarget.wY == pArg1->p60->wY ? 1 : 0;
        }
        if (pArg1->p18->wX == pArg1->p08->p00->a00[pArg1->p00->n00].tStart.wX && pArg1->p18->wY == pArg1->p08->p00->a00[pArg1->p00->n00].tStart.wY && !pArg1->p48->n00)
        {
            LogWrite("\"PathCorrections\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp", 0x701, "[%u] Path correction for tick %u converges at (%lu, %lu)", pArg1->p30->n00, pArg1->p38->n00, (unsigned short)(pArg1->p18->wX), pArg1->p18->wY);
            return true;
        }
        LogWrite("\"PathCorrections\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp", 0x70F, "[%u] Reapplying path from tick %u targeting (%lu, %lu). Start changed from (%lu, %lu) to (%lu, %lu)", pArg1->p30->n00, pArg1->p08->p00->a00[pArg1->p00->n00].nTick, pArg1->p08->p00->a00[pArg1->p00->n00].tTarget.wX, (unsigned short)pArg1->p08->p00->a00[pArg1->p00->n00].tTarget.wY, (unsigned short)pArg1->p08->p00->a00[pArg1->p00->n00].tStart.wX, (unsigned short)pArg1->p08->p00->a00[pArg1->p00->n00].tStart.wY, (unsigned short)(pArg1->p18->wX), pArg1->p18->wY);
        sub_0000000140AD6D10((Object_140AD6D10*)(&pArg1->p08->p00->n166), *pArg1->p18, pArg1->p08->p00->a00[pArg1->p00->n00].tStart);
        pArg1->p08->p00->a00[pArg1->p00->n00].tStart = *pArg1->p18;
        sub_0000000140AD6FA0(pArg1->p68->p00, (D2DynamicPathStrc*)(*(long long*)((char*)(&pArg1->p28->p00) + 0)), (Object_140AD6FA0_2*)(&pArg1->p08->p00->a00[pArg1->p00->n00]));
        if (!pArg1->p48->n00)
        {
            unsigned char nLocal7 = 0;
            unsigned char nLocal8 = 0;
            PATH_CalculatePath(pArg1->p28->p00, pArg1->p68->p00, 0, 0);
            pArg1->p10->n00 = 1;
        }
    }
    return false;
}
