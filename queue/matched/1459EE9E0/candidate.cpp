// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1459EE170;
struct Object_1459EE2B0;
struct Object_1459EE340;
struct Object_1459EE9E0;
struct Object_1459EE9E0_1;
struct Object_1459EE9E0_2;
struct Object_1459EE9E0_3;
struct Object_1459EE9E0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x6F];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x3F];
    unsigned char nB0;                  // 0xB0
};
struct Object_1459EE9E0_1
{
    long long _unk0x00[3];
};
struct Object_1459EE9E0_2
{
    char _unk0x00[0x70];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x3F];
    unsigned char nB0;                  // 0xB0
};
struct Object_1459EE9E0_3
{
    unsigned char n00;                  // 0x00
};

extern "C" void* memset(void*, int, unsigned long long);
void sub_00000001459EE170(Object_1459EE170*);   // 0x00000001459EE170
void sub_00000001459EE2B0(Object_1459EE2B0*, void*, void*);   // 0x00000001459EE2B0
void sub_00000001459EE340(Object_1459EE340*, int*);   // 0x00000001459EE340

// 0x00000001459EE9E0
bool sub_00000001459EE9E0(Object_1459EE9E0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg2;
    if (pArg3 > (void*)64)
    {
        sub_00000001459EE170((Object_1459EE170*)(&pArg1->n00));
        void* pLocal2 = pArg1;
        sub_00000001459EE2B0((Object_1459EE2B0*)pLocal2, pLocal1, pArg3);
        void* pLocal3 = pArg1;
        Object_1459EE9E0_1 tLocal4;
        sub_00000001459EE340((Object_1459EE340*)pLocal3, (int*)(&tLocal4));
        pLocal1 = &tLocal4;
        pArg3 = (void*)20;
    }
    memset(&pArg1->n70, 54, 64);
    memset(&pArg1->nB0, 92, 64);
    unsigned long long nLocal5 = 0;
    for (; (void*)nLocal5 < pArg3; ++nLocal5)
    {
        ((Object_1459EE9E0_2*)((char*)pArg1 + nLocal5))->n70 ^= ((Object_1459EE9E0_3*)((char*)pLocal1 + nLocal5))->n00;
        ((Object_1459EE9E0_2*)((char*)pArg1 + nLocal5))->nB0 ^= ((Object_1459EE9E0_3*)((char*)pLocal1 + nLocal5))->n00;
    }
    sub_00000001459EE170((Object_1459EE170*)(&pArg1->n00));
    void* pLocal6 = pArg1;
    sub_00000001459EE2B0((Object_1459EE2B0*)pLocal6, &pArg1->n70, (void*)64);
    return true;
}
