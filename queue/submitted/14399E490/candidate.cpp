// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14399E490;
struct Object_14399E490
{
    char _unk0x00[0x148];
    unsigned char n148;                     // 0x148
};

void* sub_000000014399C8F0(void*, void*);   // 0x000000014399C8F0
void* sub_000000014399E930(void*);   // 0x000000014399E930

// 0x000000014399E490
void* sub_000000014399E490(Object_14399E490* pArg1, int nArg2)
{
    return *(void**)sub_000000014399C8F0(&pArg1->n148, (void*)((unsigned long long)(long long)nArg2 % (long long)sub_000000014399E930(&pArg1->n148)));
}
