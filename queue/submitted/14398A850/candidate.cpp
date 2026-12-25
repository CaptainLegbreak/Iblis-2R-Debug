// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14398A850;
struct Object_14398A850_1;
struct Object_14398A850_2;
struct Object_14398A850_2
{
    char _unk0x00[0x28];
};
struct Object_14398A850_1
{
    char _unk0x00[0x28];
};
struct Object_14398A850
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140888210(void*, void*);   // 0x0000000140888210
void sub_00000001408882D0(void*, void*, void*, void*);   // 0x00000001408882D0
void sub_0000000140888660(void*, void*, void*);   // 0x0000000140888660
void* sub_00000001408888D0(void*);   // 0x00000001408888D0
void* sub_0000000140889FD0(void*, void*, void*, void*);   // 0x0000000140889FD0
void sub_000000014088A270();   // 0x000000014088A270
void* sub_000000014088A2E0(void*, void*);   // 0x000000014088A2E0
void sub_000000014088AA50(void*, void*, void*);   // 0x000000014088AA50
void* sub_000000014088B5B0(void*);   // 0x000000014088B5B0
void* sub_0000000143991750(void*, void*, void*, unsigned char);   // 0x0000000143991750

// 0x000000014398A850
void sub_000000014398A850(Object_14398A850* pArg1, long long nArg2, unsigned char* pArg3)
{
    if ((unsigned long long)nArg2 > (unsigned long long)sub_000000014088B5B0(pArg1))
        sub_000000014088A270();
    Object_14398A850* pLocal1 = pArg1;
    Object_14398A850_1** pLocal2 = (Object_14398A850_1**)(&pLocal1->n08);
    Object_14398A850_1** pLocal3 = (Object_14398A850_1**)(&pLocal1->n10);
    long long nLocal4 = *pLocal3 - *pLocal2;
    void* pLocal5 = sub_0000000140888210(pArg1, (void*)nArg2);
    Object_14398A850_2* pLocal6 = (Object_14398A850_2*)sub_000000014088A2E0(sub_00000001408888D0(pArg1), pLocal5);
    Object_14398A850_2* pLocal7 = &pLocal6[nLocal4];
    Object_14398A850_2* pLocal8 = pLocal7;
    if (0 != 1)
    {
        pLocal8 = (Object_14398A850_2*)sub_0000000143991750(pArg1, pLocal7, (void*)(nArg2 - nLocal4), *pArg3);
        sub_0000000140889FD0(pArg1, *pLocal2, *pLocal3, pLocal6);
    }
    else if (0)
    {
        sub_0000000140888660(pArg1, pLocal7, pLocal8);
        sub_000000014088AA50(sub_00000001408888D0(pArg1), pLocal6, pLocal5);
    }
    sub_00000001408882D0(pArg1, pLocal6, (void*)nArg2, pLocal5);
}
