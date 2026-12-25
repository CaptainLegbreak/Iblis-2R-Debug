// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143528880;
struct Object_143528880
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    int* p08;                               // 0x08
};

// 0x0000000143528880
void* sub_0000000143528880(Object_143528880* pArg1)
{
    return pArg1->n00 != 0 ? &pArg1->p08[(unsigned long long)pArg1->n00 - 1] : nullptr;
}
