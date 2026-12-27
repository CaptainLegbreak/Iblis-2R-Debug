// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437EC3A0;
struct Object_1437EC3A0
{
    unsigned char* p00;                     // 0x00
    int n08;                                // 0x08
    int _unk0x0C;
};

void LogComputerInfoHeader(int, void*, void*, void*, void*);   // 0x00000001437E76D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001437EC2A0(void*, void*, ...);   // 0x00000001437EC2A0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001437EC3A0
void sub_00000001437EC3A0(void* pArg1, unsigned char* pArg2, int nArg3)
{
    Object_1437EC3A0 tLocal1;
    tLocal1.p00 = pArg2;
    tLocal1.n08 = nArg3;
    *pArg2 = 0;
    LogComputerInfoHeader(1, (void*)sub_00000001437EC2A0, &tLocal1, pArg1, nullptr);
}
