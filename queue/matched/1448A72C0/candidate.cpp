// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1448A72C0;
struct Object_1448A72C0_1;
struct Object_1448A72C0
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1448A72C0_1
{
    unsigned char n00;                  // 0x00
};

void sub_000000014052F4F0(void*, void*);   // 0x000000014052F4F0

// 0x00000001448A72C0
void* sub_00000001448A72C0(Object_1448A72C0* pArg1, Object_1448A72C0_1* pArg2, void* pArg3)
{
    sub_000000014052F4F0(pArg1, pArg3);
    pArg1->n01 = pArg2->n00;
    return pArg1;
}
