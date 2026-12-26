// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14101FBF0_1;
struct Object_14101FBF0_2;
struct Object_14143FC10;
struct UNIT;
struct Object_1414381B0;
struct Object_1414381B0_1;
struct Object_1414381B0_2;
struct Object_1414381B0
{
    long long _unk0x00[2];
};
struct Object_1414381B0_1
{
    long long _unk0x00[2];
};
struct Object_1414381B0_2
{
    int _unk0x00[3];
};
struct Interface_1414381B0
{
    virtual void vf0();
    virtual void* vf1(void*);
};
struct Interface_1414381B0_1
{
    virtual void vf0();
    virtual void* vf1(void*);
};

struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
extern float g_0000000149A03D34;   // 0x0000000149A03D34
void* sub_000000014067B010(void*);   // 0x000000014067B010
float sub_0000000140739980(float);   // 0x0000000140739980
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
Object_1414381B0_2 sub_000000014101FBF0(Object_14101FBF0_1*, Object_14101FBF0_2*);   // 0x000000014101FBF0
// iblis: differs it hands back a struct
float sub_000000014143FC10(Object_14143FC10*);   // 0x000000014143FC10

// 0x00000001414381B0
bool sub_00000001414381B0(void* pArg1, void* pArg2, void* pArg3)
{
    bool nLocal1 = 0;
    int nLocal2 = UnitGetType((UNIT*)pArg1);
    if (nLocal2 == 1 || !nLocal2)
    {
        void* pLocal3 = sub_000000014067B010(pArg3);
        Object_1414381B0 tLocal5;
        void* pLocal4 = ((Interface_1414381B0*)pLocal3)->vf1(&tLocal5);
        void* pLocal6 = sub_000000014067B010(pArg2);
        Object_1414381B0_1 tLocal8;
        void* pLocal7 = ((Interface_1414381B0_1*)pLocal6)->vf1(&tLocal8);
        nLocal1 = sub_000000014143FC10((Object_14143FC10*)&(const Object_1414381B0_2&)sub_000000014101FBF0((Object_14101FBF0_1*)pLocal7, (Object_14101FBF0_2*)pLocal4)) < sub_0000000140739980(g_0000000149A03D34);
    }
    unsigned char nLocal9 = (unsigned char)nLocal1;
    ((SharedRef_140679190*)pArg2)->SharedRef_140679190::~SharedRef_140679190();
    ((SharedRef_140679190*)pArg3)->SharedRef_140679190::~SharedRef_140679190();
    return *(bool*)&nLocal9;
}
