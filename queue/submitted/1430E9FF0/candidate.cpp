// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430E9FF0;
struct Object_1430E9FF0_1;
struct Object_1430E9FF0_2;
struct Object_1430E9FF0_3;
struct Object_1430E9FF0
{
    void* _unk0x00[2];
};
struct Object_1430E9FF0_1
{
    void* p00;                          // 0x00
};
struct Object_1430E9FF0_2
{
    void* p00;                          // 0x00
};
struct Object_1430E9FF0_3
{
    void* _unk0x00[2];
};

void* sub_0000000141023EC0(void*, void*, void*);   // 0x0000000141023EC0
void* sub_0000000141025160(void*, void*);   // 0x0000000141025160
void* sub_0000000142CC6010(void*);   // 0x0000000142CC6010
void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0

// 0x00000001430E9FF0
void sub_00000001430E9FF0(Object_1430E9FF0_2* pArg1, void* pArg2, void* pArg3)
{
    Object_1430E9FF0 tLocal2;
    void* pLocal1 = sub_0000000141023EC0(pArg3, &tLocal2, ((Object_1430E9FF0_1*)sub_0000000142CC6010(pArg1->p00))->p00);
    Object_1430E9FF0_3 tLocal3;
    sub_0000000141025160(pLocal1, &tLocal3);
    void* pLocal4 = pArg1->p00;
    sub_00000001430C1AF0(pLocal4, pArg2, 9);
}
