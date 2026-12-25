// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441DF060;
struct Object_1441DF060_1;
struct Object_1441DF060
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3F];
    unsigned char n40;                  // 0x40
    char _unk0x41[0xF];
    int a50[1];
};
struct Object_1441DF060_1
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};

extern "C" void* memcpy(void*, const void*, unsigned long long);
void sub_00000001441DDB90(void*, void*);   // 0x00000001441DDB90

// 0x00000001441DF060
void* sub_00000001441DF060(Object_1441DF060* pArg1, Object_1441DF060_1* pArg2, unsigned int nArg3)
{
    unsigned int nLocal1 = pArg1->a50[0];
    if ((unsigned int)(pArg1->a50[0] = nLocal1 + nArg3) < nLocal1)
    {
        ++pArg1->a50[1];
    }
    nLocal1 = 64 - (nLocal1 & 63);
    if (nLocal1 > nArg3)
    {
        return memcpy((char*)(&pArg1->n40) - (unsigned long long)nLocal1, pArg2, (unsigned long long)nArg3);
    }
    memcpy((char*)(&pArg1->n40) - (unsigned long long)nLocal1, pArg2, (unsigned long long)nLocal1);
    sub_00000001441DDB90(&pArg1->n40, &pArg1->n00);
    pArg2 = (Object_1441DF060_1*)(&((char*)pArg2)[nLocal1]);
    nArg3 -= nLocal1;
    while (nArg3 >= 64)
    {
        memcpy(&pArg1->n00, pArg2, 64);
        sub_00000001441DDB90(&pArg1->n40, &pArg1->n00);
        pArg2 = (Object_1441DF060_1*)(&pArg2->n40);
        nArg3 -= 64;
    }
    return memcpy(&pArg1->n00, pArg2, (unsigned long long)nArg3);
}
