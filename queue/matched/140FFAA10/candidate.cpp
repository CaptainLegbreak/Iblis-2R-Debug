// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FF5000;
struct Object_140FFAA10;
struct Object_140FFAA10
{
    char _unk0x00[0x1];
};
struct Object_140FF5000
{
    void* sub_0000000140FF5000(unsigned long long);   // 0x0000000140FF5000
    char _unk0x00[0x8];
    unsigned long long n08;                 // 0x08
    unsigned long long n10;                 // 0x10
    Object_140FFAA10* p18;                  // 0x18
};

void sub_0000000140FF5120(void*);   // 0x0000000140FF5120

// 0x0000000140FFAA10
void* sub_0000000140FFAA10(Object_140FF5000* pArg1)
{
    if (!(pArg1->n10 % 8) && pArg1->n08 <= (unsigned long long)(long long)(pArg1->p18 + 8) / 8)
        sub_0000000140FF5120(pArg1);
    ++pArg1->p18;
    --pArg1->n10;
    return pArg1->sub_0000000140FF5000(pArg1->n10);
}
