// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143933D20;
struct Object_143933D20_1;
struct Object_143933D20_1
{
    char _unk0x00[0x8];
};
struct Object_143933D20
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_0000000143935950(void*, void*);   // 0x0000000143935950
void sub_0000000143935B90(void*, void*, void*, void*);   // 0x0000000143935B90
void sub_00000001439361E0(void*, void*, void*);   // 0x00000001439361E0
void* sub_0000000143936340(void*);   // 0x0000000143936340
void* sub_0000000143936C10(void*, void*, void*, unsigned char);   // 0x0000000143936C10
void* sub_0000000143936DF0(void*, void*, void*, void*);   // 0x0000000143936DF0
void sub_0000000143936F40();   // 0x0000000143936F40
void* sub_0000000143936FA0(void*, void*);   // 0x0000000143936FA0
void sub_00000001439371B0(void*, void*, void*);   // 0x00000001439371B0
void* sub_0000000143937350(void*);   // 0x0000000143937350

// 0x0000000143933D20
void sub_0000000143933D20(Object_143933D20* pArg1, long long nArg2, unsigned char* pArg3)
{
    if ((unsigned long long)nArg2 > (unsigned long long)sub_0000000143937350(pArg1))
        sub_0000000143936F40();
    Object_143933D20* pLocal1 = pArg1;
    Object_143933D20_1** pLocal2 = (Object_143933D20_1**)(&pLocal1->n08);
    Object_143933D20_1** pLocal3 = (Object_143933D20_1**)(&pLocal1->n10);
    long long nLocal4 = *pLocal3 - *pLocal2;
    void* pLocal5 = sub_0000000143935950(pArg1, (void*)nArg2);
    void** pLocal6 = (void**)sub_0000000143936FA0(sub_0000000143936340(pArg1), pLocal5);
    void* pLocal7 = &pLocal6[nLocal4];
    void* pLocal8 = pLocal7;
    if (0 != 1)
    {
        pLocal8 = sub_0000000143936C10(pArg1, pLocal7, (void*)(nArg2 - nLocal4), *pArg3);
        sub_0000000143936DF0(pArg1, *pLocal2, *pLocal3, pLocal6);
    }
    else if (0)
    {
        sub_00000001439361E0(pArg1, pLocal7, pLocal8);
        sub_00000001439371B0(sub_0000000143936340(pArg1), pLocal6, pLocal5);
    }
    sub_0000000143935B90(pArg1, pLocal6, (void*)nArg2, pLocal5);
}
