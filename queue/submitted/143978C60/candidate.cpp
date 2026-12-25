// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143978C60;
struct Object_143978C60
{
    char _unk0x00[0x130];
    unsigned char n130;                     // 0x130
};

void* sub_0000000143977360(void*, void*);   // 0x0000000143977360
void* sub_0000000143978EA0(void*);   // 0x0000000143978EA0

// 0x0000000143978C60
void* sub_0000000143978C60(Object_143978C60* pArg1, int nArg2)
{
    return *(void**)sub_0000000143977360(&pArg1->n130, (void*)((unsigned long long)(long long)nArg2 % (long long)sub_0000000143978EA0(&pArg1->n130)));
}
