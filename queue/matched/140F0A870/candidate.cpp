// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F0A870;
struct Object_140F0A870_1;
struct Object_140F0A870_1
{
    void* _unk0x00[5];
};
struct Object_140F0A870
{
    char _unk0x00[0x28];
};

void sub_0000000140F0A440(void*, void*, void*, void*, unsigned char);   // 0x0000000140F0A440
void* sub_0000000140F0A850(void*);   // 0x0000000140F0A850

// 0x0000000140F0A870
void sub_0000000140F0A870(Object_140F0A870* pArg1, Object_140F0A870* pArg2, unsigned char nArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        Object_140F0A870_1 tLocal1;
        tLocal1 = *(Object_140F0A870_1*)sub_0000000140F0A850(pArg2);
        *pArg2 = *(Object_140F0A870*)sub_0000000140F0A850(pArg1);
        sub_0000000140F0A440(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_0000000140F0A850(&tLocal1), nArg3);
    }
}
