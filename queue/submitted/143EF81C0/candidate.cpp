// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415E73B0;
struct Object_143EF8790;
struct Object_143EF8790_1;
struct Object_143EF81C0;
struct Object_143EF81C0_1;
struct Object_143EF81C0
{
    void* p00;                          // 0x00
};
struct Object_143EF81C0_1
{
    void* _unk0x00[2];
};

unsigned char sub_00000001415E73B0(Object_1415E73B0*, void*);   // 0x00000001415E73B0
void* sub_0000000143EF8790(Object_143EF8790*, Object_143EF8790_1*, void*);   // 0x0000000143EF8790

// 0x0000000143EF81C0
unsigned char sub_0000000143EF81C0(void* pArg1, void* pArg2)
{
    Object_143EF81C0_1 tLocal1;
    pArg2 = ((Object_143EF81C0*)sub_0000000143EF8790((Object_143EF8790*)pArg1, (Object_143EF8790_1*)(&tLocal1), pArg2))->p00;
    return sub_00000001415E73B0((Object_1415E73B0*)pArg1, pArg2);
}
