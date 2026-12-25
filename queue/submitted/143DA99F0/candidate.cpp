// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DA99F0;
struct Object_143DA99F0
{
    char _unk0x00[0x50CBE8];
    unsigned char n50CBE8;                  // 0x50CBE8
    char _unk0x50CBE9[0x7];
    unsigned char n50CBF0;                  // 0x50CBF0
};

void* sub_000000014112D080(void*, int);   // 0x000000014112D080
int sub_0000000142B58FC0(void*, int);   // 0x0000000142B58FC0

// 0x0000000143DA99F0
bool sub_0000000143DA99F0(Object_143DA99F0* pArg1, int* pArg2, void** pArg3)
{
    void* pLocal1 = &pArg1->n50CBF0;
    *pArg3 = sub_000000014112D080(pLocal1, 5);
    void* pLocal2 = &pArg1->n50CBE8;
    *pArg2 = sub_0000000142B58FC0(pLocal2, 5);
    return *pArg2 >= 1;
}
