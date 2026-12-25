// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct Item_14011C0A0;
struct Object_1404AFE40;
struct UNIT;
struct Unit_1400EE480;
struct Object_1404AFE40
{
    void* p00;                              // 0x00
    Object_1404AFE40* p08;                  // 0x08
};
struct D2ClientStrc
{
    Object_1404AFE40* p00;                  // 0x00
};

int sub_0000000140421580(int);   // 0x0000000140421580
D2ClientStrc* SUNIT_GetClientFromPlayer(UNIT*);   // 0x00000001404B3660
// iblis: differs the class name of a placeholder constructor is not the function's name
// iblis: differs its result is read at the size this caller uses
bool AllOf(void*, int);   // 0x0000000140602360
// iblis: differs its result is read at the size this caller uses
int sub_00000001406C3410();   // 0x00000001406C3410

// 0x00000001404AFE40
Item_14011C0A0* sub_00000001404AFE40(Unit_1400EE480* pArg1, int nArg2)
{
    if (!sub_00000001406C3410())
        return nullptr;
    int nLocal1 = sub_0000000140421580(nArg2);
    D2ClientStrc* pLocal2 = SUNIT_GetClientFromPlayer((UNIT*)pArg1);
    for (Object_1404AFE40* pLocal3 = pLocal2->p00; pLocal3; pLocal3 = pLocal3->p08)
    {
        void* pLocal4 = pLocal3->p00;
        if (AllOf(pLocal4, nLocal1))
            return (Item_14011C0A0*)pLocal4;
    }
    return nullptr;
}
