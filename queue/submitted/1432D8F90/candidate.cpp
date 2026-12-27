// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct pmResult;
struct pmResult
{
    unsigned char code;                     // 0x00
    unsigned char source;                   // 0x01
    char _unk0x02[0x2];
    int systemCode;                         // 0x04
};

// 0x00000001432D8F90
void* sub_00000001432D8F90(pmResult* pArg1, unsigned char nArg2, unsigned char nArg3, int nArg4)
{
    pArg1->code = nArg2;
    pArg1->source = nArg3;
    pArg1->systemCode = nArg4;
    return pArg1;
}
