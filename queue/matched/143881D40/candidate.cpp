// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143881D40;
struct Object_143881D40_1;
struct Object_143881D40_2;
struct Object_143881D40_2
{
    char _unk0x00[0xC];
};
struct Object_143881D40_1
{
    char _unk0x00[0xC];
};
struct Object_143881D40
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_000000014391B8B0(void*, void*);   // 0x000000014391B8B0
void sub_000000014391C190(void*, void*, void*, void*);   // 0x000000014391C190
void sub_000000014391CAF0(void*, void*, void*);   // 0x000000014391CAF0
void* sub_000000014391D180(void*);   // 0x000000014391D180
void* sub_000000014391F190(void*, void*, void*, unsigned char);   // 0x000000014391F190
void* sub_000000014391F9E0(void*, void*, void*, void*);   // 0x000000014391F9E0
void sub_0000000143920000();   // 0x0000000143920000
void* sub_00000001439203D0(void*, void*);   // 0x00000001439203D0
void sub_0000000143920B70(void*, void*, void*);   // 0x0000000143920B70
void* sub_0000000143921490(void*);   // 0x0000000143921490

// 0x0000000143881D40
void sub_0000000143881D40(Object_143881D40* pArg1, long long nArg2, unsigned char* pArg3)
{
    if ((unsigned long long)nArg2 > (unsigned long long)sub_0000000143921490(pArg1))
        sub_0000000143920000();
    Object_143881D40* pLocal1 = pArg1;
    Object_143881D40_1** pLocal2 = (Object_143881D40_1**)(&pLocal1->n08);
    Object_143881D40_1** pLocal3 = (Object_143881D40_1**)(&pLocal1->n10);
    long long nLocal4 = *pLocal3 - *pLocal2;
    void* pLocal5 = sub_000000014391B8B0(pArg1, (void*)nArg2);
    Object_143881D40_2* pLocal6 = (Object_143881D40_2*)sub_00000001439203D0(sub_000000014391D180(pArg1), pLocal5);
    Object_143881D40_2* pLocal7 = &pLocal6[nLocal4];
    Object_143881D40_2* pLocal8 = pLocal7;
    if (0 != 1)
    {
        pLocal8 = (Object_143881D40_2*)sub_000000014391F190(pArg1, pLocal7, (void*)(nArg2 - nLocal4), *pArg3);
        sub_000000014391F9E0(pArg1, *pLocal2, *pLocal3, pLocal6);
    }
    else if (0)
    {
        sub_000000014391CAF0(pArg1, pLocal7, pLocal8);
        sub_0000000143920B70(sub_000000014391D180(pArg1), pLocal6, pLocal5);
    }
    sub_000000014391C190(pArg1, pLocal6, (void*)nArg2, pLocal5);
}
