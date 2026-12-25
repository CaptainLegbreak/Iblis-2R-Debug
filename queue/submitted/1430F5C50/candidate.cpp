// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141024C50;
struct Object_1430F5C50;
struct Object_1430F5C50_1;
struct Object_1430F5C50_2;
struct Object_1430F5C50_3;
struct Object_1430F5C50_4;
struct Object_1430F5C50_5;
struct Object_1430F5C50
{
    void* _unk0x00[2];
};
struct Object_1430F5C50_1
{
    void* p00;                          // 0x00
};
struct Object_1430F5C50_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1430F5C50_3
{
    Object_1430F5C50_2* p00;            // 0x00
};
struct Object_1430F5C50_4
{
    void* _unk0x00[2];
};
struct Object_1430F5C50_5
{
    void* _unk0x00[2];
};

void* sub_0000000141023EC0(void*, void*, void*);   // 0x0000000141023EC0
void* sub_0000000141024C50(Object_141024C50*, Object_141024C50*);   // 0x0000000141024C50
void* sub_0000000141025160(void*, void*);   // 0x0000000141025160
void* sub_0000000142CC6010(void*);   // 0x0000000142CC6010

// 0x00000001430F5C50
void* sub_00000001430F5C50(Object_1430F5C50_3* pArg1, void* pArg2, void* pArg3)
{
    Object_1430F5C50 tLocal2;
    void* pLocal1 = sub_0000000141023EC0(pArg3, &tLocal2, ((Object_1430F5C50_1*)sub_0000000142CC6010(pArg1->p00->p08))->p00);
    Object_1430F5C50_4 tLocal4;
    void* pLocal3 = sub_0000000141024C50((Object_141024C50*)pLocal1, (Object_141024C50*)(&tLocal4));
    Object_1430F5C50_5 tLocal5;
    return sub_0000000141025160(pLocal3, &tLocal5);
}
