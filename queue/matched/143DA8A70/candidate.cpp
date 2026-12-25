// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DA8A70;
struct Object_143DA8A70
{
    char _unk0x00[0x50CC98];
    unsigned char n50CC98;                  // 0x50CC98
    char _unk0x50CC99[0x2F];
    int n50CCC8;                            // 0x50CCC8
};

void* Erase(void*, void*);   // 0x00000001403BFE60

// 0x0000000143DA8A70
void sub_0000000143DA8A70(Object_143DA8A70* pArg1, void* pArg2, int* pArg3)
{
    Erase(pArg2, &pArg1->n50CC98);
    *pArg3 = pArg1->n50CCC8;
}
