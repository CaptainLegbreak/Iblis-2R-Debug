// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AB6D70;
struct Object_144AB6D70
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
};

void* sub_0000000144AB7C40(void*);   // 0x0000000144AB7C40
void* sub_0000000144ABDB60(void*);   // 0x0000000144ABDB60

// 0x0000000144AB6D70
void* sub_0000000144AB6D70(Object_144AB6D70* pArg1)
{
    long long nLocal1 = 0;
    nLocal1 += (long long)sub_0000000144ABDB60(&pArg1->n00);
    nLocal1 += (long long)sub_0000000144AB7C40(&pArg1->n20);
    return (void*)nLocal1;
}
