// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143518B10;
struct Object_143518B10_1;
struct Object_143518B10_1
{
    void* _unk0x00[3];
};
struct Object_143518B10
{
    char _unk0x00[0x18];
};

void sub_00000001435187D0(void*, void*, void*, void*, unsigned char);   // 0x00000001435187D0
void* sub_0000000143518B00(void*);   // 0x0000000143518B00

// 0x0000000143518B10
void sub_0000000143518B10(Object_143518B10* pArg1, Object_143518B10* pArg2, unsigned char nArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        Object_143518B10_1 tLocal1;
        tLocal1 = *(Object_143518B10_1*)sub_0000000143518B00(pArg2);
        *pArg2 = *(Object_143518B10*)sub_0000000143518B00(pArg1);
        sub_00000001435187D0(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_0000000143518B00(&tLocal1), nArg3);
    }
}
