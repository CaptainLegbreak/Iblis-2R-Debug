// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434CEBE0;
struct Object_1434CEBE0_1;
struct Object_1434CEBE0
{
    char _unk0x00[0x60];
    void* p60;                          // 0x60
};
struct Object_1434CEBE0_1
{
    char _unk0x00[0x60];
    void* p60;                          // 0x60
};


// 0x00000001434CEBE0
void* sub_00000001434CEBE0(Object_1434CEBE0* pArg1, int nArg2)
{
    void* pLocal1 = 0;
    Object_1434CEBE0_1* pLocal2 = (Object_1434CEBE0_1*)pArg1;
    if (nArg2 == 0xFFFF)
    {
        pLocal1 = pArg1->p60;
        pLocal2->p60 = 0;
    }
    return pLocal1;
}
