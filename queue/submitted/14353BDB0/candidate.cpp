// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14353BDB0;
struct Object_14353BDB0_1;
struct Object_14353BDB0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned long long n10;             // 0x10
    unsigned int n18;                   // 0x18
};
struct Object_14353BDB0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x000000014353BDB0
void sub_000000014353BDB0(Object_14353BDB0* pArg1, Object_14353BDB0_1* pArg2)
{
    memcpy(pArg2, &pArg1->n00, 16);
    pArg2 = (Object_14353BDB0_1*)(&pArg2->n10);
    ((unsigned char*)pArg2)[0] = (unsigned char)(pArg1->n18 >> 24);
    ((unsigned char*)pArg2)[1] = (unsigned char)(pArg1->n18 >> 16);
    ((unsigned char*)pArg2)[2] = (unsigned char)(pArg1->n18 >> 8);
    ((unsigned char*)pArg2)[3] = *(unsigned char*)((char*)pArg1 + 24);
    ((unsigned char*)pArg2)[4] = (unsigned char)(pArg1->n10 >> 32);
    ((unsigned char*)pArg2)[5] = (unsigned char)(pArg1->n10 >> 24);
    ((unsigned char*)pArg2)[6] = (unsigned char)(pArg1->n10 >> 16);
    ((unsigned char*)pArg2)[7] = (unsigned char)(pArg1->n10 >> 8);
    ((unsigned char*)pArg2)[8] = *(unsigned char*)((char*)pArg1 + 16);
}
