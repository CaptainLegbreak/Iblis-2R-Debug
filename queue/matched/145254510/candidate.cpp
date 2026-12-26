// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140384120;
struct Object_140384120_1;
struct Object_14515E960;
struct Object_1451945A0;
struct Object_1451945A0_1;
struct Object_14524CF20;
struct Object_145254510;
struct Object_145254510_1;
struct Object_145254510_2;
struct Object_145254510_3;
struct Object_145254510_4;
struct Object_140384120
{
    Object_140384120(Object_140384120_1*);   // 0x0000000140384120
    Object_140384120(const Object_140384120&);
    void* _unk0x00[2];
};
struct Object_14515E960
{
    Object_14515E960(int, unsigned short);   // 0x000000014515E960
    Object_14515E960(const Object_14515E960&);
    void* _unk0x00[7];
};
struct Object_145254510
{
    char _unk0x00[0x250];
    unsigned char n250;                 // 0x250
    char _unk0x251[0x177];
    unsigned char n3C8;                 // 0x3C8
    char _unk0x3C9[0x17];
    unsigned char n3E0;                 // 0x3E0
};
struct Object_145254510_1
{
    Object_145254510* p00;              // 0x00
};
struct Object_145254510_2
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x37];
};
struct Object_145254510_3
{
    long long _unk0x00[7];
};
struct Object_145254510_4
{
    long long _unk0x00[6];
};
struct Interface_145254510
{
    virtual void vf0();
    virtual void vf1(Object_14515E960, void*, void*);
};

struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000145157E50
    void* _unk0x00[1];
};
struct Object_141321170_14524F4B0
{
    ~Object_141321170_14524F4B0();   // 0x000000014524F4B0
    void* _unk0x00[1];
};
void* sub_0000000140396840(void*);   // 0x0000000140396840
void* size(void*);   // 0x00000001403E5730
void* sub_0000000140691910(void*, Object_140384120);   // 0x0000000140691910
// iblis: differs an object is passed by value
void* sub_000000014515E960(void*, int, unsigned short);   // 0x000000014515E960
void* sub_00000001451945A0(Object_1451945A0*, Object_1451945A0_1*);   // 0x00000001451945A0
void* sub_000000014524CF20(Object_14524CF20*);   // 0x000000014524CF20
bool sub_0000000145250430(void*);   // 0x0000000145250430
void* sub_0000000145250510(void*);   // 0x0000000145250510
void sub_0000000145264A30(void*, void*);   // 0x0000000145264A30

// 0x0000000145254510
bool sub_0000000145254510(Object_145254510_1* pArg1, int nArg2, unsigned short nArg3, void* pArg4)
{
    if (pArg1->p00->n3E0)
    {
        Object_145254510_2 tLocal1;
        sub_000000014524CF20((Object_14524CF20*)(&tLocal1));
        Object_145254510_3 tLocal2;
        sub_00000001451945A0((Object_1451945A0*)(&tLocal1.n38), (Object_1451945A0_1*)sub_000000014515E960(&tLocal2, nArg2, nArg3));
        ((Inner_141321170*)(&tLocal2))->Inner_141321170::~Inner_141321170();
        Object_145254510_4 tLocal3;
        sub_0000000140691910(&tLocal3, Object_140384120((Object_140384120_1*)pArg4));
        void* pLocal4 = &pArg1->p00->n3C8;
        sub_0000000145264A30(pLocal4, &tLocal1);
        ((Object_141321170_14524F4B0*)(&tLocal1))->Object_141321170_14524F4B0::~Object_141321170_14524F4B0();
    }
    if (sub_0000000145250430(&pArg1->p00->n250))
    {
        void* pLocal5 = sub_0000000145250510(&pArg1->p00->n250);
        ((Interface_145254510*)pLocal5)->vf1(Object_14515E960(nArg2, nArg3), sub_0000000140396840(pArg4), size(pArg4));
        return true;
    }
    return false;
}
