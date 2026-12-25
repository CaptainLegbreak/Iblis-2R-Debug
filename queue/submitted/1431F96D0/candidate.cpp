// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431F96D0;
struct Object_1431F96D0
{
    int n00;                                // 0x00
    int _unk0x04;
    void* _unk0x08[2];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* _unk0x28[3];
};

int sub_00000001432058D0(void*, void*, int, void*, unsigned char);   // 0x00000001432058D0

// 0x00000001431F96D0
int sub_00000001431F96D0(void* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    if (!pArg2)
        return 6;
    Object_1431F96D0 tLocal1;
    tLocal1.n00 = 4;
    tLocal1.p18 = pArg2;
    tLocal1.p20 = nullptr;
    return sub_00000001432058D0(pArg1, &tLocal1, nArg3, pArg4, 1);
}
