// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DC0740;
struct Object_143DC0740_1;
struct Object_143DC0740_1
{
    char _unk0x00[0x60];
};
struct Object_143DC0740
{
    char _unk0x00[0x58];
};

void* sub_0000000143DC0460(void*, void*, void*, void*, unsigned char);   // 0x0000000143DC0460
void* sub_0000000143DC0A00(void*);   // 0x0000000143DC0A00
void sub_0000000144C88C10(void*);   // 0x0000000144C88C10
void* sub_0000000144C88C70(void*, void*);   // 0x0000000144C88C70

// 0x0000000143DC0740
void sub_0000000143DC0740(Object_143DC0740* pArg1, Object_143DC0740* pArg2, unsigned char nArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        Object_143DC0740_1 tLocal3;
        sub_0000000144C88C70(&tLocal3, sub_0000000143DC0A00(&pArg1[nLocal2]));
        sub_0000000143DC0460(pArg1, (void*)nLocal2, (void*)nLocal1, sub_0000000143DC0A00(&tLocal3), nArg3);
        if (nLocal2 == 0)
        {
            sub_0000000144C88C10(&tLocal3);
            break;
        }
        --nLocal2;
        sub_0000000144C88C10(&tLocal3);
    }
}
