// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DC1640;
struct Object_140DC1640_1;
struct Object_140DC1640_1
{
    char _unk0x00[0x10];
};
struct Object_140DC1640
{
    char _unk0x00[0x10];
};

void sub_0000000140DC09D0(void*, void*, void*, void*, unsigned char);   // 0x0000000140DC09D0
void* sub_0000000140DC1440(void*);   // 0x0000000140DC1440

// 0x0000000140DC1640
void sub_0000000140DC1640(Object_140DC1640* pArg1, Object_140DC1640* pArg2, unsigned char nArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        Object_140DC1640_1 tLocal1;
        tLocal1 = *(Object_140DC1640_1*)sub_0000000140DC1440(pArg2);
        *pArg2 = *(Object_140DC1640*)sub_0000000140DC1440(pArg1);
        sub_0000000140DC09D0(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_0000000140DC1440(&tLocal1), nArg3);
    }
}
