// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A2DF50;
struct Object_142A2DF50
{
    unsigned char n00;                      // 0x00
};

bool bcCreateSyncEvent(void*, unsigned char, unsigned char);   // 0x00000001437AC900
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142A2DF50
void* sub_0000000142A2DF50(Object_142A2DF50* pArg1, unsigned char nArg2, unsigned char nArg3)
{
    bcCreateSyncEvent(&pArg1->n00, nArg2, nArg3);
    return pArg1;
}
