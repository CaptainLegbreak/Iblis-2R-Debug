// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F2F130;
struct Object_142F2F130
{
    unsigned char n00;                      // 0x00
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
int sub_0000000143776CB0(void*, void*);   // 0x0000000143776CB0

// 0x0000000142F2F130
bool sub_0000000142F2F130(void** pArg1, Object_142F2F130* pArg2)
{
    void* pLocal1 = *pArg1;
    void* pLocal2 = sub_000000014033DC20(&pArg2->n00);
    return !sub_0000000143776CB0(pLocal2, pLocal1);
}
