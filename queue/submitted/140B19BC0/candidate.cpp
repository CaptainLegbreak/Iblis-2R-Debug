// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140B19BC0)(void*, void*);
struct D2DynamicPathStrc;
struct Object_1409E8A10;
struct Object_140B19BC0;
struct ROOM;
struct UNIT;
struct Object_140B19BC0
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
};

void* sub_00000001409A2E60(unsigned char, void*, int, int, void*, void*, int, int);   // 0x00000001409A2E60
int sub_00000001409E7B60(void*, void*, int, int);   // 0x00000001409E7B60
int sub_00000001409E8A10(Object_1409E8A10*, void**);   // 0x00000001409E8A10
int sub_00000001409E9480(void*, int);   // 0x00000001409E9480
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140A355A0(void*, int, int, int, int);   // 0x0000000140A355A0
int sub_0000000140B1A240(unsigned char, void*, void*);   // 0x0000000140B1A240

// 0x0000000140B19BC0
void sub_0000000140B19BC0(unsigned char nArg1, UNIT* pArg2, int nArg3, int nArg4, Fn_140B19BC0 pArg5)
{
    int nLocal1 = nArg3;
    D2DynamicPathStrc* pLocal2 = sub_00000001409F41F0(pArg2);
    sub_00000001409E9480(pLocal2, 16);
    sub_00000001409E7B60(pLocal2, pArg2, 0, 1);
    Object_140B19BC0* pLocal3;
    int nLocal4 = sub_00000001409E8A10((Object_1409E8A10*)pLocal2, (void**)(&pLocal3));
    ROOM* pLocal5 = UnitGetRoom(pArg2);
    for (int nLocal6 = 0; nLocal6 < nLocal4; ++nLocal6)
    {
        int nLocal7 = pLocal3[nLocal6].n00;
        int nLocal8 = pLocal3[nLocal6].n02;
        unsigned short nLocal9 = sub_0000000140A355A0(pLocal5, nLocal7, nLocal8, nArg4, nLocal1);
        if (!nLocal9)
            continue;
        void* pLocal10 = sub_00000001409A2E60(nArg1, pLocal5, nLocal7, nLocal8, (void*)sub_0000000140B1A240, nullptr, nArg4, 448);
        if (!pLocal10)
            continue;
        pArg5(pArg2, pLocal10);
    }
}
