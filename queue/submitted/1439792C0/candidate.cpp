// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439792C0;
struct Object_1439792C0_1;
struct Object_1439792C0_1
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_1439792C0
{
    char _unk0x00[0x8];
    Object_1439792C0_1* p08;                // 0x08
};

void* sub_0000000143981850(void*, void*);   // 0x0000000143981850

// 0x00000001439792C0
void* sub_00000001439792C0(Object_1439792C0* pArg1, int nArg2)
{
    return sub_0000000143981850(&pArg1->p08->n88, (void*)(long long)nArg2);
}
