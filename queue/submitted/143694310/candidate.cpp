// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_143694310)(void*, int);
struct Object_143694310;
struct Object_143694310_1;
struct Object_143694310_2;
struct Object_143694310_3;
struct Object_143694310_4;
struct Object_143694310_4
{
    int n00;                                // 0x00
    char _unk0x04[0x6C];
    Fn_143694310 p70;                       // 0x70
};
struct Object_143694310_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
};
struct Object_143694310_2
{
    char _unk0x00[0x18];
    Object_143694310_1* p18;                // 0x18
    char _unk0x20[0x1328];
    unsigned char n1348;                    // 0x1348
    char _unk0x1349[0x17];
    unsigned char n1360;                    // 0x1360
};
struct Object_143694310_1
{
    char _unk0x00[0x278];
    Object_143694310_3 at278[1];            // 0x278
};
struct Object_143694310
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};

extern int* g_0000000149ADCF78;   // 0x0000000149ADCF78
void* sub_000000014367B300(void*);   // 0x000000014367B300
int sub_0000000143685D40();   // 0x0000000143685D40
void* sub_00000001436861D0(void*);   // 0x00000001436861D0

// 0x0000000143694310
int sub_0000000143694310(Object_143694310_2* pArg1, int nArg2, Object_143694310** pArg3)
{
    Object_143694310** pLocal1;
    Object_143694310* pLocal2;
    Object_143694310_1* pLocal3;
    Object_143694310* pLocal4;
    switch (nArg2)
    {
    case 4194331:
        *pArg3 = (Object_143694310*)sub_00000001436861D0(pArg1);
        break;
    case 4194332:
        *pArg3 = (Object_143694310*)sub_000000014367B300(pArg1);
        break;
    case 4194338:
        pLocal2 = (Object_143694310*)(&pArg1->n1348);
        *pArg3 = pLocal2;
        break;
    case 4194347:
    case 4194349:
        pLocal1 = pArg3;
        pLocal4 = (Object_143694310*)(&pArg1->n1360);
        pLocal3 = pArg1->p18;
        *pLocal1 = pLocal4;
        pLocal4->n00 = sub_0000000143685D40();
        pLocal4->p08 = nullptr;
        if (pLocal3 && pLocal4->n00 != 0)
        {
            for (unsigned int nLocal5 = 0; (unsigned long long)nLocal5 < 2; ++nLocal5)
            {
                if (pLocal3->at278[(unsigned long long)nLocal5].n10)
                {
                    pLocal4->p08 = ((Object_143694310_4*)g_0000000149ADCF78)->p70(&pLocal3->at278[(unsigned long long)nLocal5], nArg2);
                    break;
                }
            }
        }
        break;
    default:
        return 48;
    }
    return 0;
}
