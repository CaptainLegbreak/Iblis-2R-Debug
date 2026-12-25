// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14580D7E0;
struct Object_14580D7E0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790

// 0x000000014580D7E0
void* sub_000000014580D7E0(Object_14580D7E0* pArg1, void* pArg2)
{
    D2Value1414FAA90Strc(pArg2, &pArg1->n20);
    return pArg2;
}
