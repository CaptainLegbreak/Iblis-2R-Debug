// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FAFA60;
struct Object_140FAFA60
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    void* p30;                              // 0x30
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790

// 0x0000000140FAFA60
void* sub_0000000140FAFA60(Object_140FAFA60* pArg1, unsigned char* pArg2, void* pArg3, void* pArg4)
{
    pArg1->n00 = *pArg2;
    void* pLocal1 = &pArg1->n08;
    D2Value1414FAA90Strc(pLocal1, pArg3);
    pArg1->p30 = pArg4;
    return pArg1;
}
