// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143933190;
struct Object_143933190_1;
struct Object_143933190_2;
struct Object_143933190_2
{
    char _unk0x00[0x30];
};
struct Object_143933190_1
{
    char _unk0x00[0x30];
};
struct Object_143933190
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001439340B0(void*);   // 0x00000001439340B0
void sub_0000000143934640(void*, void*, void*);   // 0x0000000143934640
void* sub_0000000143934780(void*);   // 0x0000000143934780
void* sub_0000000143935A10(void*, void*);   // 0x0000000143935A10
void sub_0000000143935CD0(void*, void*, void*, void*);   // 0x0000000143935CD0
void sub_0000000143936230(void*, void*, void*);   // 0x0000000143936230
void* sub_00000001439363A0(void*);   // 0x00000001439363A0
void* sub_0000000143936CB0(void*, void*, void*, void*);   // 0x0000000143936CB0
void* sub_0000000143936E60(void*, void*, void*, void*);   // 0x0000000143936E60
void sub_0000000143936F60();   // 0x0000000143936F60
void* sub_0000000143936FD0(void*, void*);   // 0x0000000143936FD0
void sub_00000001439371F0(void*, void*, void*);   // 0x00000001439371F0
void* sub_00000001439373B0(void*);   // 0x00000001439373B0

// 0x0000000143933190
void* sub_0000000143933190(Object_143933190* pArg1, Object_143933190_1* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001439363A0(pArg1);
    Object_143933190* pLocal2 = pArg1;
    Object_143933190_1** pLocal3 = (Object_143933190_1**)(&pLocal2->n08);
    Object_143933190_1** pLocal4 = (Object_143933190_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_00000001439373B0(pArg1))
        sub_0000000143936F60();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_0000000143935A10(pArg1, pLocal7);
    Object_143933190_2* pLocal9 = (Object_143933190_2*)sub_0000000143936FD0(pLocal1, pLocal8);
    Object_143933190_2* pLocal10 = &pLocal9[nLocal5] + 1;
    Object_143933190_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        sub_0000000143934640(pLocal1, sub_00000001439340B0(&pLocal9[nLocal5]), sub_0000000143934780(pArg3));
        pLocal11 = &pLocal9[nLocal5];
        if (pArg2 == *pLocal4)
            sub_0000000143936E60(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_0000000143936CB0(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_0000000143936CB0(pArg1, pArg2, *pLocal4, &pLocal9[nLocal5] + 1);
        }
    }
    else if (0)
    {
        sub_0000000143936230(pArg1, pLocal11, pLocal10);
        sub_00000001439371F0(pLocal1, pLocal9, pLocal8);
    }
    sub_0000000143935CD0(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9[nLocal5];
}
