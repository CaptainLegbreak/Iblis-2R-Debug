// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1448A7410;
struct Object_1448A7410_1;
struct Object_1448A7410
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_1448A7410_1
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void sub_00000001448A74F0(void*, void*);   // 0x00000001448A74F0

// 0x00000001448A7410
void* sub_00000001448A7410(Object_1448A7410* pArg1, Object_1448A7410_1* pArg2)
{
    sub_00000001448A74F0(pArg1, pArg2);
    void* pLocal1 = &pArg1->n80;
    sub_0000000140335390(pLocal1, &pArg2->n80);
    return pArg1;
}
