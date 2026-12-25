// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406E3240;
struct Object_1406E3240_1;
struct Object_1406E3240_2;
struct Object_1406E3240_3;
struct Object_1406E3240_4;
struct Object_1406E3240
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_1406E3240_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1406E3240_2
{
    void* p00;                          // 0x00
};
struct Object_1406E3240_3
{
    void* p00;                          // 0x00
};
struct Object_1406E3240_4
{
    void* _unk0x00[1];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001406DD8E0(void*);   // 0x00000001406DD8E0

// 0x00000001406E3240
void* sub_00000001406E3240(Object_1406E3240* pArg1, Object_1406E3240_1* pArg2)
{
    pArg1->n08 = pArg2->n08;
    if (pArg1->n08)
    {
        void* pLocal1 = pArg2;
        Object_1406E3240_2* pLocal2 = (Object_1406E3240_2*)sub_0000000140335550((void*)8, &pArg1->n00);
        *(Object_1406E3240_4*)&pLocal2->p00 = *(Object_1406E3240_4*)&((Object_1406E3240_3*)sub_00000001406DD8E0(pLocal1))->p00;
    }
    return pArg1;
}
