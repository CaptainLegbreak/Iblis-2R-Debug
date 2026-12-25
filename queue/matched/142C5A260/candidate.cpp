// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C5A260;
struct Object_142C5A260_1;
struct Object_142C5A260_1
{
    char _unk0x00[0x18];
};
struct Object_142C5A260
{
    char _unk0x00[0x18];
};

void* sub_0000000142C59D50(void*);   // 0x0000000142C59D50

// 0x0000000142C5A260
void* sub_0000000142C5A260(Object_142C5A260* pArg1, Object_142C5A260* pArg2, Object_142C5A260_1* pArg3)
{
    while (pArg1 != pArg2)
    {
        --pArg2;
        --pArg3;
        *pArg3 = *(Object_142C5A260_1*)sub_0000000142C59D50(pArg2);
    }
    return pArg3;
}
