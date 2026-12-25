// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D0E480;
struct Object_143D0E480
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

bool sub_0000000143DAAC20(void*, void*, unsigned char);   // 0x0000000143DAAC20
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143D0E480
bool sub_0000000143D0E480(Object_143D0E480* pArg1, void* pArg2, unsigned char nArg3)
{
    bool bLocal1 = false;
    if (pArg1->p18)
    {
        void* pLocal2 = pArg1->p18;
        bLocal1 = sub_0000000143DAAC20(pLocal2, pArg2, nArg3);
    }
    return bLocal1;
}
