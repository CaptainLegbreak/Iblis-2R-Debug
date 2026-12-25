// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14353BA10;
struct Object_14353BA10_1;
struct Object_14353BA10_2;
struct Object_14353BA10_3;
struct Object_14353BA10
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned long long n10;             // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_14353BA10_1
{
    char _unk0x00[0x6];
    unsigned char n06;                  // 0x06
    char _unk0x07[0x9];
    unsigned char n10;                  // 0x10
};
struct Object_14353BA10_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14353BA10_3
{
    unsigned char n00;                  // 0x00
};

int sub_0000000143547170(void*);   // 0x0000000143547170
void* sub_0000000143548C10(void*);   // 0x0000000143548C10
void* sub_0000000143548E70(void*);   // 0x0000000143548E70
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x000000014353BA10
void sub_000000014353BA10(Object_14353BA10* pArg1, Object_14353BA10_1* pArg2)
{
    ((unsigned char*)pArg2)[0] = (unsigned char)sub_0000000143547170(&pArg1->n18);
    ((unsigned char*)pArg2)[1] = (unsigned char)(pArg1->n10 >> 32);
    ((unsigned char*)pArg2)[2] = (unsigned char)(pArg1->n10 >> 24);
    ((unsigned char*)pArg2)[3] = (unsigned char)(pArg1->n10 >> 16);
    ((unsigned char*)pArg2)[4] = (unsigned char)(pArg1->n10 >> 8);
    ((unsigned char*)pArg2)[5] = *(unsigned char*)((char*)pArg1 + 16);
    pArg2 = (Object_14353BA10_1*)(&pArg2->n06);
    memcpy(pArg2, &pArg1->n00, 16);
    pArg2 = (Object_14353BA10_1*)(&pArg2->n10);
    void* pLocal1 = &pArg1->n18;
    Object_14353BA10_2* pLocal2 = (Object_14353BA10_2*)sub_0000000143548C10(pLocal1);
    void* pLocal3 = sub_0000000143548E70(pLocal1);
    for (; pLocal2 != pLocal3; pLocal2 = (Object_14353BA10_2*)(&pLocal2->n10))
    {
        Object_14353BA10_3* pLocal4 = (Object_14353BA10_3*)pLocal2;
        memcpy(pArg2, &pLocal4->n00, 16);
        pArg2 = (Object_14353BA10_1*)(&pArg2->n10);
    }
}
