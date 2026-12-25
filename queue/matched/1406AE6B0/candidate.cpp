// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406AE6B0;
struct Object_1406AE6B0_1;
struct Object_1406AE6B0_2;
struct Object_1406AE6B0_3;
struct Object_1406AE6B0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_1406AE6B0_1
{
    void* p00;                          // 0x00
};
struct Object_1406AE6B0_2
{
    void* p00;                          // 0x00
};
struct Object_1406AE6B0_3
{
    long long _unk0x00[1];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001406ADF30(void*);   // 0x00000001406ADF30

// 0x00000001406AE6B0
void* sub_00000001406AE6B0(Object_1406AE6B0* pArg1, void* pArg2)
{
    pArg1->n08 = 1;
    Object_1406AE6B0_1* pLocal1 = (Object_1406AE6B0_1*)sub_0000000140335550((void*)8, &pArg1->n00);
    *(Object_1406AE6B0_3*)&pLocal1->p00 = *(Object_1406AE6B0_3*)&((Object_1406AE6B0_2*)sub_00000001406ADF30(pArg2))->p00;
    return pArg1;
}
