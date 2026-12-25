// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403852F0;
struct Object_1403852F0_1;
struct Object_1403852F0_2;
struct Object_1403852F0_3;
struct Object_1403852F0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_1403852F0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1403852F0_2
{
    void* p00;                          // 0x00
};
struct Object_1403852F0_3
{
    void* p00;                          // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140381F80(void*);   // 0x0000000140381F80

// 0x00000001403852F0
void* sub_00000001403852F0(Object_1403852F0* pArg1, Object_1403852F0_1* pArg2)
{
    pArg1->n08 = pArg2->n08;
    if (pArg1->n08)
    {
        void* pLocal1 = pArg2;
        Object_1403852F0_2* pLocal2 = (Object_1403852F0_2*)sub_0000000140335550((void*)8, &pArg1->n00);
        pLocal2->p00 = ((Object_1403852F0_3*)sub_0000000140381F80(pLocal1))->p00;
    }
    return pArg1;
}
