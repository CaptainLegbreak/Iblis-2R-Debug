// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14103E190;
struct Object_14103E190
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x4F];
    unsigned char nC0;                      // 0xC0
};

bool sub_000000014103D6B0(void*, void*);   // 0x000000014103D6B0
void* sub_000000014103DD30(void*);   // 0x000000014103DD30
bool sub_000000014103DFA0(void*);   // 0x000000014103DFA0

// 0x000000014103E190
bool sub_000000014103E190(Object_14103E190* pArg1)
{
    return pArg1->n70 && (sub_000000014103D6B0(&pArg1->nC0, nullptr) || sub_000000014103DFA0(sub_000000014103DD30(&pArg1->nC0)));
}
