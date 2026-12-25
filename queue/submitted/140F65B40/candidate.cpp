// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F65B40;
struct Object_140F65B40_1;
struct Object_140F65B40_1
{
    char _unk0x00[0x540];
};
struct Object_140F65B40
{
    char _unk0x00[0x540];
};

void sub_0000000140F63930(void*, void*, unsigned char);   // 0x0000000140F63930
void* sub_0000000140F65210(void*, void*, void*, void*, void*, unsigned char);   // 0x0000000140F65210
void* sub_0000000140F67FF0(void*, void*);   // 0x0000000140F67FF0

// 0x0000000140F65B40
void sub_0000000140F65B40(Object_140F65B40* pArg1, Object_140F65B40* pArg2, Object_140F65B40_1* pArg3, unsigned char nArg4)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 <= 32)
    {
        sub_0000000140F63930(pArg1, pArg2, nArg4);
        return;
    }
    long long nLocal2 = nLocal1 / 2;
    Object_140F65B40* pLocal3 = &pArg1[nLocal2];
    long long nLocal4 = pLocal3 - pArg1;
    if (nLocal4 > 1)
    {
        long long nLocal5 = nLocal4 / 2;
        Object_140F65B40* pLocal6 = &pArg1[nLocal5];
        sub_0000000140F65B40(pArg1, pLocal6, pArg3, nArg4);
        sub_0000000140F65B40(pLocal6, pLocal3, &pArg3[nLocal5], nArg4);
        sub_0000000140F65210(pArg1, pLocal6, pLocal6, pLocal3, pArg3, nArg4);
    }
    else
        sub_0000000140F67FF0(&pArg3[0], pArg1);
    long long nLocal7 = pArg2 - pLocal3;
    if (nLocal7 > 1)
    {
        long long nLocal8 = (nLocal1 + nLocal7) / 2;
        Object_140F65B40* pLocal9 = &pArg1[nLocal8];
        sub_0000000140F65B40(pLocal3, pLocal9, &pArg3[nLocal2], nArg4);
        sub_0000000140F65B40(pLocal9, pArg2, &pArg3[nLocal8], nArg4);
        sub_0000000140F65210(pLocal3, pLocal9, pLocal9, pArg2, &pArg3[nLocal2], nArg4);
    }
    else
        sub_0000000140F67FF0(&(&pArg3[nLocal2])[0], pLocal3);
    sub_0000000140F65210(pArg3, &pArg3[nLocal2], &pArg3[nLocal2], &pArg3[nLocal1], pArg1, nArg4);
}
