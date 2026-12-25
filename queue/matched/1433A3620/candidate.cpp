// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433A3620;
struct Object_1433A3620
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
};

// 0x00000001433A3620
void sub_00000001433A3620(Object_1433A3620* pArg1, long long nArg2)
{
    pArg1->n08 |= pArg1->n00 & nArg2;
}
