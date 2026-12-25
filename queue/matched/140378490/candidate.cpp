// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140378490;
struct Object_140378490
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
};

void* sub_0000000140396860(void*);   // 0x0000000140396860
void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0

// 0x0000000140378490
void* sub_0000000140378490(Object_140378490* pArg1, void* pArg2)
{
    pArg1->n00 = (long long)sub_0000000140396860(pArg2);
    pArg1->n08 = (long long)sub_000000014039A0F0(pArg2) + pArg1->n00;
    return pArg1;
}
