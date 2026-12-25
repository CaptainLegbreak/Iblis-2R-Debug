// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
float sub_0000000142997730(void*, ...);   // 0x0000000142997730
bool sub_0000000142999650(int);   // 0x0000000142999650
int sub_0000000142ED5D60(void*);   // 0x0000000142ED5D60
int sub_0000000142ED5DA0(void*);   // 0x0000000142ED5DA0

// 0x0000000142EEAF50
float sub_0000000142EEAF50(void* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014294E2D0((void*)"%d", sub_0000000142ED5DA0(pArg2));
    if (sub_0000000142999650(0))
        return sub_0000000142997730((void*)"Average particles per instance: %d", sub_0000000142ED5DA0(pArg2) / sub_0000000142ED5D60(pArg2));
}
