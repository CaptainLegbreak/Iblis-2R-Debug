// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405F3B40;
struct UNIT;
struct Object_143EACD00;
struct Object_143EACDD0;
struct Object_143EACE30;
struct Object_14053AE40;
struct Object_14053AE40
{
    void* _unk0x00[10];
    void* p50;                          // 0x50
    void* _unk0x58[1];
};

void GFX_DrawUnitOverlays(void*, int, int, int, int, int);   // 0x000000014053F7C0
int sub_00000001405F3640(void*, int, int, int);   // 0x00000001405F3640
int sub_00000001405F3B40(Object_1405F3B40*, void*, void*, int, int, void*, int, int);   // 0x00000001405F3B40
// iblis: differs the result is used here
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
int sub_0000000140A426B0(UNIT*);   // 0x0000000140A426B0
// iblis: differs the types here are placeholders, and the code is the same
void* ITEMS_GetColor(void*, void*, void*, int);   // 0x0000000140A49020
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001410016E0(void*, int, int, int, int, void*);   // 0x00000001410016E0
int sub_0000000143E928B0(Object_143EACD00*, int, int);   // 0x0000000143E928B0
int sub_0000000143EACDD0(Object_143EACDD0*);   // 0x0000000143EACDD0
int sub_0000000143EACE30(Object_143EACE30*);   // 0x0000000143EACE30

// 0x000000014053AE40
bool sub_000000014053AE40(void* pArg1, int nArg2, int nArg3, unsigned char nArg4)
{
    if (UnitGetType((UNIT*)pArg1) != 4)
    {
        return false;
    }
    int nLocal1 = 0;
    switch (sub_0000000140A426B0((UNIT*)pArg1))
    {
    case 0:
    {
        nLocal1 = 0;
        break;
    }
    case 1:
    {
        nLocal1 = 1;
        break;
    }
    case 2:
    {
        nLocal1 = 2;
        break;
    }
    case 3:
    {
        nLocal1 = 3;
    }
    }
    Object_14053AE40 tLocal2 = {};
    void* pLocal3;
    if (!sub_00000001405F3B40((Object_1405F3B40*)(&tLocal2), pArg1, 0, nLocal1, 0, &pLocal3, 1, -1) || !sub_0000000143E928B0((Object_143EACD00*)(&tLocal2), 0, 1))
    {
        return false;
    }
    unsigned int nLocal4 = sub_0000000143EACDD0((Object_143EACDD0*)tLocal2.p50);
    unsigned int nLocal5 = sub_0000000143EACE30((Object_143EACE30*)tLocal2.p50);
    if (nArg4)
    {
        nArg2 -= nLocal4 / 2;
        nArg3 -= nLocal5 / 2;
    }
    if (!sub_00000001405F3640(tLocal2.p50, nArg2, nArg3 + nLocal5, 0))
    {
        return false;
    }
    void* pLocal6 = 0;
    unsigned char nLocal7;
    pLocal6 = ITEMS_GetColor(0, pArg1, &nLocal7, 1);
    int nLocal8 = 5;
    if (ITEMSDataTestFlagsDebug((UNIT*)pArg1, 0x400000, 0xBCF, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp"))
    {
        nLocal8 = 1;
    }
    sub_00000001410016E0(&tLocal2, nArg2, nArg3 + nLocal5, -1, nLocal8, pLocal6);
    int nLocal9 = nArg3 + nLocal5 / 2;
    GFX_DrawUnitOverlays(pArg1, -1, 0, nArg2 + nLocal4 / 2, nLocal9, 0);
    return true;
}
