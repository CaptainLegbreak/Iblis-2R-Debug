// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A4BE60;
struct Object_145A4BE60_1;
struct Object_145A4BE60
{
    void* p00;                          // 0x00
    Object_145A4BE60_1* p08;            // 0x08
};
struct Object_145A4BE60_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void* sub_0000000145A48700(void*);   // 0x0000000145A48700
void* sub_0000000145A4AE30(void*);   // 0x0000000145A4AE30

// 0x0000000145A4BE60
void* sub_0000000145A4BE60(Object_145A4BE60* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = (Object_145A4BE60_1*)sub_0000000145A4AE30(pArg3);
    void* pLocal1 = sub_0000000145A48700(pArg1->p00);
    pArg1->p08->p08 = pLocal1;
    return pArg1;
}
