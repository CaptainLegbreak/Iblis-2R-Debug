// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct Object_140CC9D60_1;
struct ROOM;
struct UNIT;
struct Object_140CC8240;
struct Object_140CC8240_1;
struct Object_140CC8240
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    int n18;                            // 0x18
    char _unk0x1C[0x54];
};
struct Object_140CC8240_1
{
    int n00;                            // 0x00
};

ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140CC9D60(D2GameStrc*, void*, UNIT*, Object_140CC9D60_1*);   // 0x0000000140CC9D60
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140E8E9D0(void*, void*, void*, void*, int);   // 0x0000000140E8E9D0

// 0x0000000140CC8240
void* sub_0000000140CC8240(void* pArg1, void* pArg2, Object_140CC8240_1* pArg3)
{
    if (!UnitGetRoom((UNIT*)pArg2))
    {
        return 0;
    }
    Object_140CC8240 tLocal1;
    tLocal1.p00 = 0;
    tLocal1.n18 = 0x7FFFFFFF;
    sub_0000000140E8E9D0(pArg1, pArg2, &tLocal1, (void*)sub_0000000140CC9D60, 2);
    void* pLocal2 = tLocal1.p00;
    int nLocal3 = tLocal1.n18;
    if (!pLocal2)
    {
        return pArg2;
    }
    if (nLocal3 < 4)
    {
        pArg3->n00 = 1;
    }
    return pLocal2;
}
