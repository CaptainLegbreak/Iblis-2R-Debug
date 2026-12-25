// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444B0660;
struct Object_1444B0660
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
};

// 0x00000001444B0660
void sub_00000001444B0660(Object_1444B0660* pArg1)
{
    pArg1->n14 = (int)((pArg1->n00 - (pArg1->n08 * pArg1->n08 >> pArg1->n10)) * 256 >> pArg1->n10);
}
