// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143881B70;
struct Object_143881B70_1;
struct Object_143881B70_2;
struct Object_143881B70_2
{
    char _unk0x00[0xA0];
};
struct Object_143881B70_1
{
    char _unk0x00[0xA0];
};
struct Object_143881B70
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_000000014391B730(void*, void*);   // 0x000000014391B730
void sub_000000014391BEF0(void*, void*, void*, void*);   // 0x000000014391BEF0
void sub_000000014391CA50(void*, void*, void*);   // 0x000000014391CA50
void* sub_000000014391D0C0(void*);   // 0x000000014391D0C0
void* sub_000000014391F140(void*, void*, void*, unsigned char);   // 0x000000014391F140
void* sub_000000014391F900(void*, void*, void*, void*);   // 0x000000014391F900
void sub_000000014391FFC0();   // 0x000000014391FFC0
void* sub_0000000143920370(void*, void*);   // 0x0000000143920370
void sub_0000000143920AF0(void*, void*, void*);   // 0x0000000143920AF0
void* sub_00000001439213D0(void*);   // 0x00000001439213D0

// 0x0000000143881B70
void sub_0000000143881B70(Object_143881B70* pArg1, long long nArg2, unsigned char* pArg3)
{
    if ((unsigned long long)nArg2 > (unsigned long long)sub_00000001439213D0(pArg1))
        sub_000000014391FFC0();
    Object_143881B70* pLocal1 = pArg1;
    Object_143881B70_1** pLocal2 = (Object_143881B70_1**)(&pLocal1->n08);
    Object_143881B70_1** pLocal3 = (Object_143881B70_1**)(&pLocal1->n10);
    long long nLocal4 = *pLocal3 - *pLocal2;
    void* pLocal5 = sub_000000014391B730(pArg1, (void*)nArg2);
    Object_143881B70_2* pLocal6 = (Object_143881B70_2*)sub_0000000143920370(sub_000000014391D0C0(pArg1), pLocal5);
    Object_143881B70_2* pLocal7 = &pLocal6[nLocal4];
    Object_143881B70_2* pLocal8 = pLocal7;
    if (0 != 1)
    {
        pLocal8 = (Object_143881B70_2*)sub_000000014391F140(pArg1, pLocal7, (void*)(nArg2 - nLocal4), *pArg3);
        sub_000000014391F900(pArg1, *pLocal2, *pLocal3, pLocal6);
    }
    else if (0)
    {
        sub_000000014391CA50(pArg1, pLocal7, pLocal8);
        sub_0000000143920AF0(sub_000000014391D0C0(pArg1), pLocal6, pLocal5);
    }
    sub_000000014391BEF0(pArg1, pLocal6, (void*)nArg2, pLocal5);
}
