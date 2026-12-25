// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416CF990;
struct Object_1416CF990_1;
struct Object_1416CF990_2;
struct Object_1416CF990_3;
struct Object_1416CF990_4;
struct Object_1416CF990
{
    void* p00;                          // 0x00
};
struct Object_1416CF990_1
{
    void* p00;                          // 0x00
};
struct Object_1416CF990_2
{
    void* p00;                          // 0x00
};
struct Object_1416CF990_3
{
    void* p00;                          // 0x00
};
struct Object_1416CF990_4
{
    long long _unk0x00[1];
};

void* sub_00000001416CFFA0(void*, void*);   // 0x00000001416CFFA0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001416CF990
void* sub_00000001416CF990(Object_1416CF990_1* pArg1, Object_1416CF990* pArg2, Object_1416CF990_3* pArg3)
{
    void* pLocal1 = pArg2->p00;
    *(Object_1416CF990_4*)&pArg1->p00 = *(Object_1416CF990_4*)&((Object_1416CF990_2*)sub_00000001416CFFA0(&pLocal1, pArg3->p00))->p00;
    return pArg1;
}
