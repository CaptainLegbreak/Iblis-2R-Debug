// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2GameStrc;
struct Object_1409E88A0;
struct Object_1409E9060;
struct Object_1409E9090;
struct Object_1409E9240;
struct Object_1409E96E0;
struct Object_140E908D0;
struct UNIT;
struct Object_140E908D0
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    int n18;                                // 0x18
    char _unk0x1C[0xC];
    void* p28;                              // 0x28
    char _unk0x30[0x40];
};

int sub_00000001409E7B60(void*, void*, int, int);   // 0x00000001409E7B60
int sub_00000001409E88A0(Object_1409E88A0*);   // 0x00000001409E88A0
void sub_00000001409E8EF0(void*, unsigned int, unsigned int);   // 0x00000001409E8EF0
int sub_00000001409E9060(Object_1409E9060*);   // 0x00000001409E9060
int sub_00000001409E9090(Object_1409E9090*);   // 0x00000001409E9090
void sub_00000001409E9160(void*, void*);   // 0x00000001409E9160
void* sub_00000001409E9240(Object_1409E9240*);   // 0x00000001409E9240
int sub_00000001409E9480(void*, int);   // 0x00000001409E9480
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001409E96E0(Object_1409E96E0*);   // 0x00000001409E96E0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_0000000140C9B0C0(void*, void*);   // 0x0000000140C9B0C0
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
int sub_0000000140E8E9D0(void*, void*, void*, void*, int);   // 0x0000000140E8E9D0
// iblis: differs its result is read at the size this caller uses

// 0x0000000140E908D0
int sub_0000000140E908D0(void* pArg1, UNIT* pArg2, void** pArg3, int* pArg4, void* pArg5, int nArg6)
{
    if (!UnitGetType(pArg2))
        return 0;
    if (!pArg5)
        return 0;
    void* pLocal1 = *pArg3;
    if (!pLocal1)
        return 1;
    if (nArg6 > 5)
        return 0;
    D2DynamicPathStrc* pLocal2 = sub_00000001409F41F0(pArg2);
    if (!pLocal2)
        return 0;
    int nLocal3 = sub_00000001409E96E0((Object_1409E96E0*)pLocal2);
    sub_0000000140C9B0C0(pArg1, pArg2);
    void* pLocal4 = sub_00000001409E9240((Object_1409E9240*)pLocal2);
    int nLocal5 = sub_00000001409E9060((Object_1409E9060*)pLocal2);
    int nLocal6 = sub_00000001409E9090((Object_1409E9090*)pLocal2);
    sub_00000001409E9160(pLocal2, pLocal1);
    sub_00000001409E9480(pLocal2, 2);
    sub_00000001409E7B60(pLocal2, pArg2, 0, 1);
    sub_00000001409E9160(pLocal2, pLocal4);
    sub_00000001409E8EF0(pLocal2, nLocal5, nLocal6);
    sub_00000001409E9480(pLocal2, nLocal3);
    if (!sub_00000001409E88A0((Object_1409E88A0*)pLocal2))
    {
        Object_140E908D0 tLocal7;
        tLocal7.p00 = nullptr;
        tLocal7.n18 = 0x7FFFFFFF;
        tLocal7.p28 = pLocal1;
        sub_0000000140E8E9D0(SUNIT_GetGameFromUnit(pArg2), pArg2, &tLocal7, nullptr, 6);
        if (tLocal7.p00 && tLocal7.n18 < 20)
        {
            *pArg3 = tLocal7.p00;
            *pArg4 = tLocal7.n18;
            return 0;
        }
        return 1;
    }
    return 0;
}
