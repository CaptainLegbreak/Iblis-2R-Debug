// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144046610;
struct Object_144046610_1;
struct Object_144046610_1
{
    char _unk0x00[0xC];
};
struct Object_144046610
{
    char _unk0x00[0xC];
};

void sub_0000000144046270(void*, void*, void*, void*, unsigned char);   // 0x0000000144046270
void* sub_0000000144046600(void*);   // 0x0000000144046600

// 0x0000000144046610
void sub_0000000144046610(Object_144046610* pArg1, Object_144046610* pArg2, unsigned char nArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        Object_144046610_1 tLocal1;
        tLocal1 = *(Object_144046610_1*)sub_0000000144046600(pArg2);
        *pArg2 = *(Object_144046610*)sub_0000000144046600(pArg1);
        sub_0000000144046270(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_0000000144046600(&tLocal1), nArg3);
    }
}
