// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145801290;
struct Object_1458011A0;
struct Object_1458011A0_1;
struct Object_1458011A0_2;
struct Object_1458011A0_3;
struct Object_1458011A0
{
    void* p00;                          // 0x00
};
struct Object_1458011A0_1
{
    char _unk0x00[0x8];
    Object_1458011A0* p08;              // 0x08
};
struct Object_1458011A0_2
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_1458011A0_3
{
    void* _unk0x00[1];
};

void* sub_0000000145801290(void**, Object_145801290*);   // 0x0000000145801290

// 0x00000001458011A0
void* sub_00000001458011A0(Object_1458011A0_1* pArg1, Object_1458011A0_2* pArg2)
{
    *(Object_1458011A0_3*)&pArg1->p08->p00 = *(Object_1458011A0_3*)&pArg2->p28;
    sub_0000000145801290((void**)pArg1, (Object_145801290*)pArg2);
    return pArg1;
}
