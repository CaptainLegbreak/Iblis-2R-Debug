// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1453613B0;
struct Object_1453613B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    long long n20;                          // 0x20
};

void* sub_0000000140486430(void*);   // 0x0000000140486430

// 0x00000001453613B0
void* sub_00000001453613B0(Object_1453613B0* pArg1)
{
    return (void*)((long long)sub_0000000140486430(&pArg1->n00) + pArg1->n20);
}
