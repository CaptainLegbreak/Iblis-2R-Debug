// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct IOFileParam;
struct IOFileParam
{
    void* ioPath;                           // 0x00
    int ioDesiredAccess;                    // 0x08
    int ioShareMode;                        // 0x0C
    int ioCreateDisposition;                // 0x10
    int ioFlagsAndAttributes;               // 0x14
};

// 0x00000001434FB480
void* sub_00000001434FB480(IOFileParam* pArg1, void* pArg2, int nArg3, int nArg4, int createDisposition, int flagsAndAttributes)
{
    pArg1->ioPath = pArg2;
    pArg1->ioDesiredAccess = nArg3;
    pArg1->ioShareMode = nArg4;
    pArg1->ioCreateDisposition = createDisposition;
    pArg1->ioFlagsAndAttributes = flagsAndAttributes;
    return pArg1;
}
