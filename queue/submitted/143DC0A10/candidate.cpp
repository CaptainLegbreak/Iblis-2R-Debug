// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DC0A10;
struct Object_143DC0A10_1;
struct Object_143DC0A10_1
{
    char _unk0x00[0x60];
};
struct Object_143DC0A10
{
    char _unk0x00[0x58];
};

void* sub_0000000143DC0460(void*, void*, void*, void*, unsigned char);   // 0x0000000143DC0460
void* sub_0000000143DC0A00(void*);   // 0x0000000143DC0A00
void* sub_0000000143DC20D0(void*, void*);   // 0x0000000143DC20D0
void sub_0000000144C88C10(void*);   // 0x0000000144C88C10
void* sub_0000000144C88C70(void*, void*);   // 0x0000000144C88C70

// 0x0000000143DC0A10
void sub_0000000143DC0A10(Object_143DC0A10* pArg1, Object_143DC0A10* pArg2, unsigned char nArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        Object_143DC0A10_1 tLocal1;
        sub_0000000144C88C70(&tLocal1, sub_0000000143DC0A00(pArg2));
        sub_0000000143DC20D0(pArg2, sub_0000000143DC0A00(pArg1));
        sub_0000000143DC0460(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_0000000143DC0A00(&tLocal1), nArg3);
        sub_0000000144C88C10(&tLocal1);
    }
}
