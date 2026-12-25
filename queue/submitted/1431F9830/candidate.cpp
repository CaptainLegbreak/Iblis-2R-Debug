// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431F9830;
struct Object_1431F9830
{
    int n00;                                // 0x00
    int _unk0x04;
    void* _unk0x08[2];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* _unk0x28[3];
};

int sub_00000001431F9890(void*, void*);   // 0x00000001431F9890

// 0x00000001431F9830
int sub_00000001431F9830(void* pArg1, void* pArg2)
{
    if (!pArg2)
        return 6;
    Object_1431F9830 tLocal1;
    tLocal1.p20 = nullptr;
    tLocal1.n00 = 4;
    tLocal1.p18 = pArg2;
    return sub_00000001431F9890(pArg1, &tLocal1);
}
