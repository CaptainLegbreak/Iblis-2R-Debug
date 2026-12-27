// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405F3B40;
struct UNIT;
struct Object_143EACD00;
struct Object_1405F34F0;
struct Object_1405F34F0
{
    void* _unk0x00[10];
    void* p50;                          // 0x50
    void* _unk0x58[1];
};

int sub_00000001403F3050();   // 0x00000001403F3050
int sub_00000001403F3070();   // 0x00000001403F3070
int sub_000000014053D130(void*, int, int, int, int);   // 0x000000014053D130
int sub_00000001405F3640(void*, int, int, int);   // 0x00000001405F3640
int sub_00000001405F3B40(Object_1405F3B40*, void*, void*, int, int, void*, int, int);   // 0x00000001405F3B40
// iblis: differs the result is used here
void UNITS_GetShiftedFrameMetrics(UNIT*, int*, int*);   // 0x00000001409FB510
bool sub_00000001409FBE30(UNIT*);   // 0x00000001409FBE30
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000143E928B0(Object_143EACD00*, int, int);   // 0x0000000143E928B0

// 0x00000001405F34F0
int sub_00000001405F34F0(void* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = nArg2 - sub_00000001403F3050();
    int nLocal2 = nArg3 - sub_00000001403F3070();
    if (!sub_000000014053D130(pArg1, nLocal1, nLocal2, 0, 0))
    {
        return 0;
    }
    int nLocal4;
    int nLocal3;
    UNITS_GetShiftedFrameMetrics((UNIT*)pArg1, &nLocal3, &nLocal4);
    Object_1405F34F0 tLocal7 = {};
    int nLocal5 = nLocal3;
    int nLocal6 = sub_00000001409FBE30((UNIT*)pArg1);
    void* pLocal8;
    if (!sub_00000001405F3B40((Object_1405F3B40*)(&tLocal7), pArg1, 0, nLocal6, nLocal5, &pLocal8, 1, -1))
    {
        return 0;
    }
    if (!sub_0000000143E928B0((Object_143EACD00*)(&tLocal7), 0, 1))
    {
        return 0;
    }
    if (tLocal7.p50)
    {
        return sub_00000001405F3640(tLocal7.p50, nLocal1, nLocal2, 0);
    }
    return 0;
}
