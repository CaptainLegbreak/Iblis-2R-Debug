// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143546700;
struct Object_143548E40_1;
struct Object_14353BB90;
struct Object_14353BB90_1;
struct Object_14353BB90_2;
struct Object_14353BB90_3;
struct Object_14353BB90_4;
struct Object_14353BB90
{
    unsigned char n00;                  // 0x00
};
struct Object_14353BB90_1
{
    int n00;                            // 0x00
};
struct Object_14353BB90_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_14353BB90_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14353BB90_4
{
    unsigned char n00;                  // 0x00
};

void sub_0000000143546700(Object_143546700*, unsigned int);   // 0x0000000143546700
void* sub_0000000143548BF0(void*);   // 0x0000000143548BF0
void* sub_0000000143548E40(Object_143548E40_1*);   // 0x0000000143548E40
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x000000014353BB90
bool sub_000000014353BB90(Object_14353BB90_2* pArg1, unsigned long long nArg2, Object_14353BB90_1* pArg3)
{
    unsigned int nLocal1 = ((Object_14353BB90*)nArg2)->n00;
    ++nArg2;
    if (!nLocal1)
    {
        pArg3->n00 = 0;
        return true;
    }
    pArg1->p10 = (void*)((unsigned long long)(unsigned int)((unsigned char*)((void*)nArg2))[0] << 32 | (unsigned long long)(unsigned int)((unsigned char*)((void*)nArg2))[1] << 24 | (unsigned long long)(unsigned int)((unsigned char*)((void*)nArg2))[2] << 16 | (unsigned long long)(unsigned int)((unsigned char*)((void*)nArg2))[3] << 8 | (unsigned long long)(unsigned int)((unsigned char*)((void*)nArg2))[4]);
    nArg2 += 5;
    memcpy(&pArg1->n00, (const void*)nArg2, 16);
    nArg2 += 16;
    sub_0000000143546700((Object_143546700*)(&pArg1->n18), nLocal1);
    void* pLocal2 = &pArg1->n18;
    Object_14353BB90_3* pLocal3 = (Object_14353BB90_3*)sub_0000000143548BF0(pLocal2);
    void* pLocal4 = sub_0000000143548E40((Object_143548E40_1*)pLocal2);
    for (; pLocal3 != pLocal4; pLocal3 = (Object_14353BB90_3*)(&pLocal3->n10))
    {
        Object_14353BB90_4* pLocal5 = (Object_14353BB90_4*)pLocal3;
        memcpy(&pLocal5->n00, (const void*)nArg2, 16);
        nArg2 += 16;
    }
    pArg3->n00 = nLocal1 * 16 + 22;
    return true;
}
