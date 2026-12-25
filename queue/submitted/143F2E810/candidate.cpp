// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F2E810;
struct Object_143F2E810
{
    char _unk0x00[0x3FC];
    int n3FC;                               // 0x3FC
};

void* sub_000000014158F760(void*);   // 0x000000014158F760
void* sub_0000000143F2E570(void*, int);   // 0x0000000143F2E570
void* sub_0000000143F2FEE0(void*);   // 0x0000000143F2FEE0

// 0x0000000143F2E810
void* sub_0000000143F2E810(void* pArg1)
{
    return sub_0000000143F2FEE0(sub_000000014158F760(sub_0000000143F2E570(pArg1, ((Object_143F2E810*)pArg1)->n3FC)));
}
