// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143B93EF0;
struct stbi__jpeg;
struct Object_143BA1DA0;
struct Object_143BA1DA0_1;
struct Object_143BA1DA0_2;
struct Object_143BA1DA0_3;
struct Object_143BA1DA0_4;
struct Object_143BA1DA0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0xC];
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    char _unk0x2C[0xC];
    Object_143BA1DA0_3* p38;            // 0x38
    Object_143BA1DA0_4* p40;            // 0x40
    char _unk0x48[0x8];
    void* p50;                          // 0x50
    int n58;                            // 0x58
    int n5C;                            // 0x5C
};
struct Object_143BA1DA0
{
    void* p00;                          // 0x00
    char _unk0x08[0x4680];
    int n4688;                          // 0x4688
    int n468C;                          // 0x468C
    int n4690;                          // 0x4690
    int n4694;                          // 0x4694
    int n4698;                          // 0x4698
    int n469C;                          // 0x469C
    Object_143BA1DA0_2 a46A0[4];
    char _unk0x4820[0x10];
    int n4830;                          // 0x4830
    char _unk0x4834[0x1C];
    int n4850;                          // 0x4850
};
struct Object_143BA1DA0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_143BA1DA0_3
{
    char _unk0x00[0xF];
    unsigned char n0F;                  // 0x0F
};
struct Object_143BA1DA0_4
{
    char _unk0x00[0xF];
    unsigned char n0F;                  // 0x0F
};

int sub_0000000143B98930(void*);   // 0x0000000143B98930
int sub_0000000143B98A80(int, int, int, int);   // 0x0000000143B98A80
void* sub_0000000143B98BA0(int, int, int);   // 0x0000000143B98BA0
void* sub_0000000143B98BF0(int, int, int, int);   // 0x0000000143B98BF0
// iblis: differs the caller takes 8 bytes
bool sub_0000000143B99D20(Object_143B93EF0*);   // 0x0000000143B99D20
int sub_0000000143B9A0B0(void*);   // 0x0000000143B9A0B0
int stbi__free_jpeg_components(stbi__jpeg*, int, int);   // 0x0000000143BA1C30

// 0x0000000143BA1DA0
int sub_0000000143BA1DA0(Object_143BA1DA0* pArg1, int nArg2)
{
    Object_143BA1DA0_1* pLocal1 = (Object_143BA1DA0_1*)pArg1->p00;
    int nLocal2 = 1;
    int nLocal3 = 1;
    int nLocal4 = sub_0000000143B9A0B0(pLocal1);
    if (nLocal4 < 11)
    {
        return sub_0000000143B98930((void*)"bad SOF len");
    }
    int nLocal5 = sub_0000000143B99D20((Object_143B93EF0*)pLocal1);
    if (nLocal5 != 8)
    {
        return sub_0000000143B98930((void*)"only 8-bit");
    }
    pLocal1->n04 = sub_0000000143B9A0B0(pLocal1);
    if (!pLocal1->n04)
    {
        return sub_0000000143B98930((void*)"no header height");
    }
    pLocal1->n00 = sub_0000000143B9A0B0(pLocal1);
    if (!pLocal1->n00)
    {
        return sub_0000000143B98930((void*)"0 width");
    }
    int nLocal6 = sub_0000000143B99D20((Object_143B93EF0*)pLocal1);
    if (nLocal6 != 3 && nLocal6 != 1 && nLocal6 != 4)
    {
        return sub_0000000143B98930((void*)"bad component count");
    }
    pLocal1->n08 = nLocal6;
    int nLocal7 = 0;
    for (; nLocal7 < nLocal6; ++nLocal7)
    {
        *(long long*)((char*)pArg1 + (long long)nLocal7 * 96 + 18128) = 0;
        *(long long*)((char*)pArg1 + (long long)nLocal7 * 96 + 18152) = 0;
    }
    if (nLocal4 != pLocal1->n08 * 3 + 8)
    {
        return sub_0000000143B98930((void*)"bad SOF len");
    }
    pArg1->n4850 = 0;
    nLocal7 = 0;
    for (; nLocal7 < pLocal1->n08; ++nLocal7)
    {
        pArg1->a46A0[nLocal7].n00 = sub_0000000143B99D20((Object_143B93EF0*)pLocal1);
        if (pLocal1->n08 == 3 && pArg1->a46A0[nLocal7].n00 == ((unsigned char*)((void*)"RGB"))[nLocal7])
        {
            ++pArg1->n4850;
        }
        int nLocal8 = sub_0000000143B99D20((Object_143B93EF0*)pLocal1);
        pArg1->a46A0[nLocal7].n04 = nLocal8 >> 4;
        if (!pArg1->a46A0[nLocal7].n04 || pArg1->a46A0[nLocal7].n04 > 4)
        {
            return sub_0000000143B98930((void*)"bad H");
        }
        pArg1->a46A0[nLocal7].n08 = nLocal8 & 15;
        if (!pArg1->a46A0[nLocal7].n08 || pArg1->a46A0[nLocal7].n08 > 4)
        {
            return sub_0000000143B98930((void*)"bad V");
        }
        pArg1->a46A0[nLocal7].n0C = sub_0000000143B99D20((Object_143B93EF0*)pLocal1);
        if (pArg1->a46A0[nLocal7].n0C > 3)
        {
            return sub_0000000143B98930((void*)"bad TQ");
        }
    }
    if (nArg2)
    {
        return 1;
    }
    if (!sub_0000000143B98A80(pLocal1->n00, pLocal1->n04, pLocal1->n08, 0))
    {
        return sub_0000000143B98930((void*)"too large");
    }
    nLocal7 = 0;
    for (; nLocal7 < pLocal1->n08; ++nLocal7)
    {
        if (pArg1->a46A0[nLocal7].n04 > nLocal2)
        {
            nLocal2 = pArg1->a46A0[nLocal7].n04;
        }
        if (pArg1->a46A0[nLocal7].n08 > nLocal3)
        {
            nLocal3 = pArg1->a46A0[nLocal7].n08;
        }
    }
    pArg1->n4688 = nLocal2;
    pArg1->n468C = nLocal3;
    pArg1->n4698 = nLocal2 << 3;
    pArg1->n469C = nLocal3 << 3;
    pArg1->n4690 = (unsigned int)(pLocal1->n00 + pArg1->n4698 - 1) / (unsigned int)pArg1->n4698;
    pArg1->n4694 = (unsigned int)(pLocal1->n04 + pArg1->n469C - 1) / (unsigned int)pArg1->n469C;
    nLocal7 = 0;
    for (; nLocal7 < pLocal1->n08; ++nLocal7)
    {
        pArg1->a46A0[nLocal7].n1C = (unsigned int)(pLocal1->n00 * pArg1->a46A0[nLocal7].n04 + nLocal2 - 1) / (unsigned int)nLocal2;
        pArg1->a46A0[nLocal7].n20 = (unsigned int)(pLocal1->n04 * pArg1->a46A0[nLocal7].n08 + nLocal3 - 1) / (unsigned int)nLocal3;
        pArg1->a46A0[nLocal7].n24 = pArg1->n4690 * pArg1->a46A0[nLocal7].n04 << 3;
        pArg1->a46A0[nLocal7].n28 = pArg1->n4694 * pArg1->a46A0[nLocal7].n08 << 3;
        pArg1->a46A0[nLocal7].p50 = 0;
        pArg1->a46A0[nLocal7].p40 = 0;
        *(long long*)((char*)pArg1 + (long long)nLocal7 * 96 + 18152) = 0;
        pArg1->a46A0[nLocal7].p38 = (Object_143BA1DA0_3*)sub_0000000143B98BA0(pArg1->a46A0[nLocal7].n24, pArg1->a46A0[nLocal7].n28, 15);
        if (!pArg1->a46A0[nLocal7].p38)
        {
            return stbi__free_jpeg_components((stbi__jpeg*)pArg1, nLocal7 + 1, sub_0000000143B98930((void*)"outofmem"));
        }
        *(long long*)((char*)pArg1 + (long long)nLocal7 * 96 + 18128) = (long long)(&pArg1->a46A0[nLocal7].p38->n0F) & 0xFFFFFFFFFFFFFFF0ULL;
        if (pArg1->n4830)
        {
            pArg1->a46A0[nLocal7].n58 = pArg1->a46A0[nLocal7].n24 / 8;
            pArg1->a46A0[nLocal7].n5C = pArg1->a46A0[nLocal7].n28 / 8;
            pArg1->a46A0[nLocal7].p40 = (Object_143BA1DA0_4*)sub_0000000143B98BF0(pArg1->a46A0[nLocal7].n24, pArg1->a46A0[nLocal7].n28, 2, 15);
            if (!pArg1->a46A0[nLocal7].p40)
            {
                return stbi__free_jpeg_components((stbi__jpeg*)pArg1, nLocal7 + 1, sub_0000000143B98930((void*)"outofmem"));
            }
            pArg1->a46A0[nLocal7].p50 = (void*)((long long)(&pArg1->a46A0[nLocal7].p40->n0F) & 0xFFFFFFFFFFFFFFF0ULL);
        }
    }
    return 1;
}
