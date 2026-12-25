// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143660A40;
struct Object_143660A40_1;
struct Object_143660A40_1
{
    unsigned long long n00;                 // 0x00
    unsigned int n08;                       // 0x08
};
struct Object_143660A40
{
    unsigned long long n00;                 // 0x00
    unsigned int n08;                       // 0x08
};

// 0x0000000143660A40
bool sub_0000000143660A40(Object_143660A40* pArg1, Object_143660A40_1* pArg2)
{
    return pArg1->n00 <= pArg2->n00 && (unsigned long long)pArg1->n08 + pArg1->n00 >= (unsigned long long)pArg2->n08 + pArg2->n00;
}
