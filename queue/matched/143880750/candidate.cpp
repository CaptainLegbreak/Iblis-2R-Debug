// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143880750;
struct Object_143880750_1;
struct Object_143880750_2;
struct Object_143880750_2
{
    int an00[1];                            // 0x00
    int an04[1];                            // 0x04
};
struct Object_143880750_1
{
    char _unk0x00[0x4];
};
struct Object_143880750
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_0000000143882460(void*);   // 0x0000000143882460
void sub_0000000143883840(void*, void*, void*);   // 0x0000000143883840
void* sub_0000000143915350(void*);   // 0x0000000143915350
void* sub_000000014391BBB0(void*, void*);   // 0x000000014391BBB0
void sub_000000014391C6A0(void*, void*, void*, void*);   // 0x000000014391C6A0
void sub_000000014391CC80(void*, void*, void*);   // 0x000000014391CC80
void* sub_000000014391D360(void*);   // 0x000000014391D360
void* sub_000000014391F500(void*, void*, void*, void*);   // 0x000000014391F500
void* sub_000000014391FBA0(void*, void*, void*, void*);   // 0x000000014391FBA0
void sub_00000001439200A0();   // 0x00000001439200A0
void* sub_00000001439204C0(void*, void*);   // 0x00000001439204C0
void sub_0000000143920CB0(void*, void*, void*);   // 0x0000000143920CB0
void* sub_0000000143921670(void*);   // 0x0000000143921670

// 0x0000000143880750
void* sub_0000000143880750(Object_143880750* pArg1, Object_143880750_1* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014391D360(pArg1);
    Object_143880750* pLocal2 = pArg1;
    Object_143880750_1** pLocal3 = (Object_143880750_1**)(&pLocal2->n08);
    Object_143880750_1** pLocal4 = (Object_143880750_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_0000000143921670(pArg1))
        sub_00000001439200A0();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_000000014391BBB0(pArg1, pLocal7);
    Object_143880750_2* pLocal9 = (Object_143880750_2*)sub_00000001439204C0(pLocal1, pLocal8);
    Object_143880750_2* pLocal10 = (Object_143880750_2*)(&pLocal9->an04[nLocal5]);
    Object_143880750_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        sub_0000000143883840(pLocal1, sub_0000000143882460(&pLocal9->an00[nLocal5]), sub_0000000143915350(pArg3));
        pLocal11 = (Object_143880750_2*)(&pLocal9->an00[nLocal5]);
        if (pArg2 == *pLocal4)
            sub_000000014391FBA0(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_000000014391F500(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_000000014391F500(pArg1, pArg2, *pLocal4, &pLocal9->an04[nLocal5]);
        }
    }
    else if (0)
    {
        sub_000000014391CC80(pArg1, pLocal11, pLocal10);
        sub_0000000143920CB0(pLocal1, pLocal9, pLocal8);
    }
    sub_000000014391C6A0(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9->an00[nLocal5];
}
