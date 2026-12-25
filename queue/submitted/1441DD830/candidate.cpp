// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441DD830;
struct Object_1441DD830_1;
struct Object_1441DD830
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3F];
    unsigned char n40;                  // 0x40
    char _unk0x41[0xF];
    int a50[2];
    void* p58;                          // 0x58
    void* p60;                          // 0x60
};
struct Object_1441DD830_1
{
    unsigned char n00;                  // 0x00
};

extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);
extern "C" void free(void*);
void sub_00000001441DDB90(void*, void*);   // 0x00000001441DDB90

// 0x00000001441DD830
void* sub_00000001441DD830(void* pArg1, Object_1441DD830* pArg2)
{
    int nLocal1 = pArg2->a50[0] & 63;
    unsigned long long nLocal2 = (unsigned long long)(&((char*)pArg2)[nLocal1]);
    ((Object_1441DD830_1*)nLocal2)->n00 = 128;
    ++nLocal2;
    nLocal1 = 55 - nLocal1;
    if (nLocal1 < 0)
    {
        memset((void*)nLocal2, 0, (long long)(nLocal1 + 8));
        sub_00000001441DDB90(&pArg2->n40, &pArg2->n00);
        nLocal2 = (unsigned long long)pArg2;
        nLocal1 = 56;
    }
    memset((void*)nLocal2, 0, (long long)nLocal1);
    ((int*)pArg2)[14] = pArg2->a50[0] << 3;
    ((int*)pArg2)[15] = pArg2->a50[1] << 3 | (unsigned int)pArg2->a50[0] >> 29;
    sub_00000001441DDB90(&pArg2->n40, &pArg2->n00);
    memcpy(pArg1, &pArg2->n40, 16);
    if (pArg2->p58)
    {
        free(pArg2->p58);
        pArg2->p58 = 0;
        pArg2->p60 = 0;
    }
    return memset(pArg2, 0, 104);
}
