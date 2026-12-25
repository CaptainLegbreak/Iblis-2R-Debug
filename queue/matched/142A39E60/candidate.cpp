// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A39E60;
struct Object_142A39E60
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

// 0x0000000142A39E60
bool sub_0000000142A39E60(Object_142A39E60* pArg1)
{
    return (void*)pArg1->p08 == (void*)(&pArg1->n00) && (void*)pArg1->p10 == (void*)(&pArg1->n00);
}
