// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434FB3B0;
struct Object_1434FB3B0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    unsigned char n19;                      // 0x19
    char _unk0x1A[0x6];
    void* p20;                              // 0x20
};

// 0x00000001434FB3B0
void* sub_00000001434FB3B0(Object_1434FB3B0* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char allowMultiBlockIO, unsigned char allowUnalignedFileSize, void* alignMemoryTo)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
    pArg1->p10 = pArg4;
    pArg1->n18 = allowMultiBlockIO;
    pArg1->n19 = allowUnalignedFileSize;
    pArg1->p20 = alignMemoryTo;
    return pArg1;
}
