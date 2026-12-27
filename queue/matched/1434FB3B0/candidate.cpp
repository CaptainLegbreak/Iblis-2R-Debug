// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct IOAlignParam;
struct IOAlignParam
{
    void* ioBlockOrigin;                    // 0x00
    void* ioBlockSize;                      // 0x08
    void* ioCacheEntries;                   // 0x10
    unsigned char ioAllowMultiBlockIO;      // 0x18
    unsigned char ioAllowUnalignedFileSize; // 0x19
    char _unk0x1A[0x6];
    void* ioAlignMemoryTo;                  // 0x20
};

// 0x00000001434FB3B0
void* sub_00000001434FB3B0(IOAlignParam* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char allowMultiBlockIO, unsigned char allowUnalignedFileSize, void* alignMemoryTo)
{
    pArg1->ioBlockOrigin = pArg2;
    pArg1->ioBlockSize = pArg3;
    pArg1->ioCacheEntries = pArg4;
    pArg1->ioAllowMultiBlockIO = allowMultiBlockIO;
    pArg1->ioAllowUnalignedFileSize = allowUnalignedFileSize;
    pArg1->ioAlignMemoryTo = alignMemoryTo;
    return pArg1;
}
