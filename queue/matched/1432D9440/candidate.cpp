// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432D9440;
struct Object_1432D9440_1;
struct Object_1432D9440_1
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
    void* p10;                              // 0x10
};
struct Object_1432D9440
{
    long long n00;                          // 0x00
    void* p08;                              // 0x08
};

// 0x00000001432D9440
void sub_00000001432D9440(void* pArg1, Object_1432D9440_1* segment, Object_1432D9440* pArg3)
{
    if (pArg3->n00 != 0)
    {
        segment->n08 = pArg3->n00;
        segment->p10 = pArg3->p08;
        return;
    }
    segment->n08 = (unsigned long long)(segment->n00 * 9) / 10;
}
