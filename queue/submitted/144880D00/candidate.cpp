// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144880D00;
struct Object_144880D00
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790

// 0x0000000144880D00
void* sub_0000000144880D00(Object_144880D00* pArg1, void* pArg2)
{
    D2Value1414FAA90Strc(pArg2, &pArg1->n18);
    return pArg2;
}
