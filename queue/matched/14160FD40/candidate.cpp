// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14160FD40;
struct Object_14160FD40
{
    char _unk0x00[0x558];
    unsigned char n558;                     // 0x558
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790

// 0x000000014160FD40
void* sub_000000014160FD40(Object_14160FD40* pArg1, void* pArg2)
{
    D2Value1414FAA90Strc(pArg2, &pArg1->n558);
    return pArg2;
}
