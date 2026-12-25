// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2Record141374A40Strc;
struct Object_141393360;
struct Object_141393360_1;
struct Object_141393360_2;
struct Object_141393360_3;
struct Object_141393360_4;
struct Object_141393360_5;
struct Object_141393360_6;
struct Object_141393360_7;
struct Object_141393360_8;
struct Object_141393360_9;
struct Object_1413AE6E0;
struct Object_141393360_9
{
    void* _unk0x00[8];
};
struct Object_141393360_8
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_141393360_7
{
    void* _unk0x00[2];
};
struct Object_141393360_6
{
    void* _unk0x00[3];
};
struct Object_141393360_5
{
    void* _unk0x00[3];
};
struct Object_141393360_4
{
    char _unk0x00[0x1738];
    unsigned char n1738;                    // 0x1738
};
struct Object_141393360_3
{
    char _unk0x00[0x8];
    Object_141393360_2* p08;                // 0x08
};
struct Object_141393360_2
{
    char _unk0x00[0xD8];
    unsigned char nD8;                      // 0xD8
};
struct Object_141393360_1
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
};
struct Object_141393360
{
    Object_141393360_4* p00;                // 0x00
    void* p08;                              // 0x08
};

extern int g_000000014ADD2A18;   // 0x000000014ADD2A18
void* sub_0000000140675AB0(void*, void*);   // 0x0000000140675AB0
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
bool sub_000000014114CB60(void*, void*);   // 0x000000014114CB60
void sub_00000001411538B0(int, void*);   // 0x00000001411538B0
void* sub_000000014128DF50(void*, int);   // 0x000000014128DF50
bool sub_00000001412D3150(void*, void*);   // 0x00000001412D3150
void* sub_0000000141384680(void*);   // 0x0000000141384680
int sub_0000000141388420(int, int);   // 0x0000000141388420
bool sub_00000001413AE6E0(Object_1413AE6E0*);   // 0x00000001413AE6E0
void* sub_00000001413E3AC0(void*, void*);   // 0x00000001413E3AC0
void* sub_00000001413E87C0(void*, void*, void*);   // 0x00000001413E87C0

// 0x0000000141393360
void sub_0000000141393360(Object_141393360* pArg1, int nArg2, Object_1413AE6E0* pArg3, int* pArg4, Object_141393360_3* pArg5)
{
    void* pLocal1 = pArg1->p08;
    Object_141393360_1* pLocal2 = (Object_141393360_1*)sub_000000014128DF50(pLocal1, nArg2);
    if (pLocal2 && pLocal2->n24 == 2)
        return;
    if (sub_00000001413AE6E0(pArg3))
        return;
    Object_141393360_2* pLocal3 = pArg5->p08;
    if (pLocal3)
    {
        void* pLocal4 = &pArg1->p00->n1738;
        Object_141393360_5 tLocal5;
        sub_00000001413E87C0(pLocal4, &tLocal5, &pLocal3->nD8);
        Object_141393360_5* pLocal6 = &tLocal5;
        void* pLocal7 = &pArg1->p00->n1738;
        Object_141393360_6 tLocal8;
        if (sub_00000001412D3150(pLocal6, sub_00000001413E3AC0(pLocal7, &tLocal8)))
            return;
        Object_141393360_7 tLocal9;
        Object_141393360_4* pLocal10;
        void* pLocal11;
        Object_141393360_7* pLocal12;
        if (sub_0000000141388420(g_000000014ADD2A18, 32) && !(pLocal10 = pArg1->p00, (pLocal11 = (pLocal12 = &tLocal9, sub_0000000140675AB0(pLocal12, &((Object_141393360_8*)sub_0000000141384680(pLocal6))->n10)), sub_000000014114CB60(pLocal10, pLocal11))))
            return;
        Object_141393360_9 tLocal13;
        tLocal13 = *(Object_141393360_9*)sub_00000001406E8540((D2Record141374A40Strc*)pArg3);
        int nLocal14 = *pArg4;
        Object_141393360_9 tLocal15;
        tLocal15 = tLocal13;
        sub_00000001411538B0(nLocal14, &tLocal15);
    }
}
