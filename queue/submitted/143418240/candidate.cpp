// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef char (*Fn_143418240)(void*, void*, bool);
typedef int (*Fn_143418240_1)(void*, void*);
struct Object_143418240;
struct Object_143418240_1;
struct Object_143418240_1
{
    char _unk0x00[0x20];
    Fn_143418240 p20;                       // 0x20
    char _unk0x28[0x20];
    Fn_143418240_1 p48;                     // 0x48
};
struct Object_143418240
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
    char _unk0x18[0x4];
    int n1C;                                // 0x1C
    long long n20;                          // 0x20
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    unsigned short* p30;                    // 0x30
    Object_143418240_1* p38;                // 0x38
};

int sub_0000000143417F50(void*);   // 0x0000000143417F50
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143418570(void*, void*);   // 0x0000000143418570
// iblis: differs the function keeps parameters of other sizes

// 0x0000000143418240
int sub_0000000143418240(Object_143418240* pArg1, long long nArg2)
{
    int nLocal1 = -1;
    if (nArg2 < pArg1->n20 || nArg2 >= pArg1->n10)
    {
        if (!pArg1->p38->p20(pArg1, (void*)nArg2, true))
            return -1;
    }
    else if (nArg2 - pArg1->n20 <= (long long)pArg1->n1C)
        pArg1->n28 = (int)(nArg2 - pArg1->n20);
    else
        pArg1->n28 = pArg1->p38->p48(pArg1, (void*)nArg2);
    int nLocal2 = pArg1->p30[pArg1->n28];
    ++pArg1->n28;
    nLocal1 = nLocal2;
    if ((nLocal1 & 0xFFFFF800) == 0xD800)
    {
        sub_0000000143418570(pArg1, (void*)nArg2);
        nLocal1 = sub_0000000143417F50(pArg1);
    }
    return nLocal1;
}
