// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143522950;
struct Object_143527040;
struct Object_1435287D0;
struct Object_143522950
{
    int n00;                                // 0x00
    int _unk0x04;
    Object_1435287D0* p08;                  // 0x08
    void* p10;                              // 0x10
    Object_1435287D0* p18;                  // 0x18
    int n20;                                // 0x20
    int _unk0x24;
};

extern unsigned int g_000000014820EBA0[];   // 0x000000014820EBA0
extern int g_000000014820EED4[];   // 0x000000014820EED4
int sub_00000001435226A0(void*, int);   // 0x00000001435226A0
int sub_00000001435228F0(void*);   // 0x00000001435228F0
int sub_0000000143522D50(void*);   // 0x0000000143522D50
int sub_0000000143522DA0(void*);   // 0x0000000143522DA0
void sub_00000001435230F0(void*, void*, void*, void*, void*);   // 0x00000001435230F0
void sub_0000000143523180(void*, void*, void*, void*, void*);   // 0x0000000143523180
void sub_0000000143523740(Object_1435287D0*, void*, int);   // 0x0000000143523740
void sub_0000000143523A10(Object_1435287D0*, void*, int);   // 0x0000000143523A10
int sub_0000000143523EC0(void*, void*);   // 0x0000000143523EC0
void sub_0000000143523F90(void*, void*, void*, void*);   // 0x0000000143523F90
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001435240A0(void*, void*, void*, void*, void*);   // 0x00000001435240A0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143526A90(void*, void*);   // 0x0000000143526A90
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000143526BE0(void*, int);   // 0x0000000143526BE0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143527040(Object_143527040*, int*);   // 0x0000000143527040
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001435273B0(void*, unsigned int);   // 0x00000001435273B0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001435288D0(void*);   // 0x00000001435288D0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143522950
int sub_0000000143522950(void* pArg1, Object_143527040* stack)
{
    int allocCount = 0;
    Object_143522950 remainder;
    remainder.p08 = (Object_1435287D0*)sub_0000000143527040(stack, &allocCount);
    Object_1435287D0* m = (Object_1435287D0*)sub_0000000143527040(stack, &allocCount);
    void* z = sub_0000000143527040(stack, &allocCount);
    void* witness = sub_0000000143527040(stack, &allocCount);
    int result = 1;
    sub_00000001435288D0(pArg1);
    if (sub_0000000143522D50(pArg1))
        result = 0;
    else if (!(sub_0000000143526BE0(pArg1, 0) & 1))
        result = 0;
    unsigned int loop = 0;
    for (; result != 0 && (unsigned long long)loop < 171; ++loop)
    {
        void* smallPrime;
        if ((smallPrime = (void*)(unsigned long long)g_000000014820EBA0[(unsigned long long)loop]) < (void*)0x100000000)
        {
            sub_0000000143523F90(z, &remainder, pArg1, (void*)(unsigned long long)g_000000014820EBA0[(unsigned long long)loop]);
            if (remainder.n00 == 0 && !sub_00000001435228F0(z))
                result = 0;
        }
        else
        {
            remainder.p10 = witness;
            remainder.p18 = m;
            sub_00000001435226A0(remainder.p10, g_000000014820EBA0[(unsigned long long)loop]);
            sub_00000001435240A0(z, remainder.p18, pArg1, remainder.p10, stack);
            if (sub_0000000143522D50(remainder.p18) && !sub_00000001435228F0(z))
                result = 0;
        }
    }
    sub_0000000143523A10(remainder.p08, pArg1, 1);
    sub_0000000143526A90(m, remainder.p08);
    int b = sub_0000000143522DA0(m);
    if (b != 0)
        sub_0000000143523740(m, m, b);
    remainder.n20 = 6;
    loop = 0;
    for (; result != 0 && loop < 6; ++loop)
    {
        sub_00000001435226A0(witness, g_000000014820EBA0[(unsigned long long)loop]);
        if (sub_0000000143523EC0(witness, pArg1) >= 0)
            break;
        sub_0000000143523180(z, witness, m, pArg1, stack);
        if (sub_00000001435228F0(z))
            continue;
        int j = 0;
        while (sub_0000000143523EC0(z, remainder.p08))
        {
            ++j;
            if (j == b)
            {
                result = 0;
                break;
            }
            sub_00000001435230F0(z, z, z, pArg1, stack);
            if (sub_00000001435228F0(z))
            {
                result = 0;
                break;
            }
        }
    }
    loop = 0;
    for (; result != 0 && (unsigned long long)loop < 1; ++loop)
    {
        sub_00000001435226A0(witness, g_000000014820EED4[(unsigned long long)loop]);
        sub_0000000143523180(z, witness, pArg1, pArg1, stack);
        if (sub_0000000143523EC0(z, witness))
            result = 0;
    }
    sub_00000001435273B0(stack, allocCount);
    return result;
}
