// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451F7AD0;
struct Object_1451F7AD0_1;
struct Object_1451F7AD0_2;
struct Object_1451F7AD0_3;
struct Object_1451F7AD0_3
{
    void* p00;                              // 0x00
};
struct Object_1451F7AD0_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x38];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x27];
    void* p70;                              // 0x70
    unsigned char n78;                      // 0x78
    char _unk0x79[0x1];
    unsigned char n7A;                      // 0x7A
    char _unk0x7B[0x5];
    long long n80;                          // 0x80
};
struct Object_1451F7AD0_1
{
    char _unk0x00[0x28];
};
struct Object_1451F7AD0
{
    char _unk0x00[0x28];
};

void* sub_0000000143A08130(void*, void*);   // 0x0000000143A08130
void* sub_0000000143A08210(void*, void*);   // 0x0000000143A08210
void* sub_0000000143A08490(void*);   // 0x0000000143A08490
void sub_0000000143A094F0(void*);   // 0x0000000143A094F0
void* sub_0000000143A0A390(void*, void*);   // 0x0000000143A0A390
void* sub_0000000143A23120(void*, void*, void*);   // 0x0000000143A23120
void* sub_0000000143A23240(void*, void*, unsigned short);   // 0x0000000143A23240
void sub_0000000143A34350(void*, unsigned short);   // 0x0000000143A34350
void* sub_0000000143A347B0(void*);   // 0x0000000143A347B0
void sub_00000001451F3990(void*);   // 0x00000001451F3990
int sub_00000001451F7F80(void*, void*, void*, void*, void*, void*, void*, void*);   // 0x00000001451F7F80

// 0x00000001451F7AD0
void* sub_00000001451F7AD0(Object_1451F7AD0_2* pArg1, void* pArg2, unsigned char* pArg3, unsigned char* pArg4)
{
    Object_1451F7AD0 tLocal1;
    sub_0000000143A08490(&tLocal1);
    Object_1451F7AD0_1 tLocal2;
    sub_0000000143A08490(&tLocal2);
    unsigned char* pLocal3 = pArg3;
    if (!pArg1->n78)
    {
        Object_1451F7AD0_3 tLocal4 = {};
        pArg1->p70 = tLocal4.p00;
    }
    sub_0000000143A23240(&tLocal1, (void*)8, 0);
    pArg1->n80 = 0;
    for (; pArg3 != pArg4; pArg1->n80 = (long long)pArg3 - (long long)pLocal3)
    {
        short* pLocal5 = (short*)sub_0000000143A0A390(&tLocal1, nullptr);
        void* pLocal6 = pArg1->p08;
        void* pLocal7 = &pLocal5[(long long)sub_0000000143A347B0(&tLocal1)];
        unsigned char* pLocal8 = pArg3;
        short* pLocal9;
        switch (sub_00000001451F7F80(pLocal6, &pArg1->p70, pLocal8, pArg4, &pArg3, pLocal5, pLocal7, &pLocal9))
        {
        case 0:
        case 1:
            if (pLocal5 < pLocal9)
                sub_0000000143A23120(&tLocal2, pLocal5, (void*)(pLocal9 - pLocal5));
            else if (sub_0000000143A347B0(&tLocal1) < (void*)16)
                sub_0000000143A23240(&tLocal1, (void*)8, 0);
            else if (pArg1->n7A)
            {
                sub_0000000143A08210(pArg2, &pArg1->n48);
                sub_0000000143A094F0(&tLocal2);
                sub_0000000143A094F0(&tLocal1);
                return pArg2;
            }
            else
                sub_00000001451F3990((void*)"bad conversion");
            break;
        case 3:
            for (; pArg3 != pArg4; ++pArg3)
            {
                sub_0000000143A34350(&tLocal2, (unsigned short)*pArg3);
            }
            break;
        default:
            if (pArg1->n7A)
            {
                sub_0000000143A08210(pArg2, &pArg1->n48);
                sub_0000000143A094F0(&tLocal2);
                sub_0000000143A094F0(&tLocal1);
                return pArg2;
                break;
            }
            sub_00000001451F3990((void*)"bad conversion");
        }
    }
    sub_0000000143A08130(pArg2, &tLocal2);
    sub_0000000143A094F0(&tLocal2);
    sub_0000000143A094F0(&tLocal1);
    return pArg2;
}
