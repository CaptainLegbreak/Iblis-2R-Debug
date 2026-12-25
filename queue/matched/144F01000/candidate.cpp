// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F008C0;
struct Object_144F00980;
struct Object_144F00C10;
struct Object_144F01000;
struct Object_144F01000_1;
struct Object_144F01000_2;
struct Object_144F01000_3;
struct Object_144F01000
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x6F];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x3F];
    unsigned char nB0;                  // 0xB0
};
struct Object_144F01000_1
{
    long long _unk0x00[4];
};
struct Object_144F01000_2
{
    char _unk0x00[0x70];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x3F];
    unsigned char nB0;                  // 0xB0
};
struct Object_144F01000_3
{
    unsigned char n00;                  // 0x00
};

extern "C" void* memset(void*, int, unsigned long long);
void sub_0000000144F008C0(Object_144F008C0*, void*, void*);   // 0x0000000144F008C0
void sub_0000000144F00980(Object_144F00980*, int*);   // 0x0000000144F00980
void sub_0000000144F00C10(Object_144F00C10*);   // 0x0000000144F00C10

// 0x0000000144F01000
bool sub_0000000144F01000(Object_144F01000* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg2;
    if (pArg3 > (void*)64)
    {
        sub_0000000144F00C10((Object_144F00C10*)(&pArg1->n00));
        void* pLocal2 = pArg1;
        sub_0000000144F008C0((Object_144F008C0*)pLocal2, pLocal1, pArg3);
        void* pLocal3 = pArg1;
        Object_144F01000_1 tLocal4;
        sub_0000000144F00980((Object_144F00980*)pLocal3, (int*)(&tLocal4));
        pLocal1 = &tLocal4;
        pArg3 = (void*)32;
    }
    memset(&pArg1->n70, 54, 64);
    memset(&pArg1->nB0, 92, 64);
    unsigned long long nLocal5 = 0;
    for (; (void*)nLocal5 < pArg3; ++nLocal5)
    {
        ((Object_144F01000_2*)((char*)pArg1 + nLocal5))->n70 ^= ((Object_144F01000_3*)((char*)pLocal1 + nLocal5))->n00;
        ((Object_144F01000_2*)((char*)pArg1 + nLocal5))->nB0 ^= ((Object_144F01000_3*)((char*)pLocal1 + nLocal5))->n00;
    }
    sub_0000000144F00C10((Object_144F00C10*)(&pArg1->n00));
    void* pLocal6 = pArg1;
    sub_0000000144F008C0((Object_144F008C0*)pLocal6, &pArg1->n70, (void*)64);
    return true;
}
