// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14387FE70;
struct Object_14387FE70_1;
struct Object_14387FE70_2;
struct Object_14387FE70_2
{
    char _unk0x00[0xC];
};
struct Object_14387FE70_1
{
    char _unk0x00[0xC];
};
struct Object_14387FE70
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_0000000143882410(void*);   // 0x0000000143882410
void sub_0000000143883500(void*, void*, void*);   // 0x0000000143883500
void* sub_00000001439152D0(void*);   // 0x00000001439152D0
void* sub_000000014391B8B0(void*, void*);   // 0x000000014391B8B0
void sub_000000014391C190(void*, void*, void*, void*);   // 0x000000014391C190
void sub_000000014391CAF0(void*, void*, void*);   // 0x000000014391CAF0
void* sub_000000014391D180(void*);   // 0x000000014391D180
void* sub_000000014391F410(void*, void*, void*, void*);   // 0x000000014391F410
void* sub_000000014391F9E0(void*, void*, void*, void*);   // 0x000000014391F9E0
void sub_0000000143920000();   // 0x0000000143920000
void* sub_00000001439203D0(void*, void*);   // 0x00000001439203D0
void sub_0000000143920B70(void*, void*, void*);   // 0x0000000143920B70
void* sub_0000000143921490(void*);   // 0x0000000143921490

// 0x000000014387FE70
void* sub_000000014387FE70(Object_14387FE70* pArg1, Object_14387FE70_1* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014391D180(pArg1);
    Object_14387FE70* pLocal2 = pArg1;
    Object_14387FE70_1** pLocal3 = (Object_14387FE70_1**)(&pLocal2->n08);
    Object_14387FE70_1** pLocal4 = (Object_14387FE70_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_0000000143921490(pArg1))
        sub_0000000143920000();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_000000014391B8B0(pArg1, pLocal7);
    Object_14387FE70_2* pLocal9 = (Object_14387FE70_2*)sub_00000001439203D0(pLocal1, pLocal8);
    Object_14387FE70_2* pLocal10 = &pLocal9[nLocal5] + 1;
    Object_14387FE70_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        sub_0000000143883500(pLocal1, sub_0000000143882410(&pLocal9[nLocal5]), sub_00000001439152D0(pArg3));
        pLocal11 = &pLocal9[nLocal5];
        if (pArg2 == *pLocal4)
            sub_000000014391F9E0(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_000000014391F410(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_000000014391F410(pArg1, pArg2, *pLocal4, &pLocal9[nLocal5] + 1);
        }
    }
    else if (0)
    {
        sub_000000014391CAF0(pArg1, pLocal11, pLocal10);
        sub_0000000143920B70(pLocal1, pLocal9, pLocal8);
    }
    sub_000000014391C190(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9[nLocal5];
}
