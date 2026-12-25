// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143739930;
struct Object_143739930_1;
struct Object_143739930_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_143739930
{
    char _unk0x00[0x28];
    Object_143739930_1 at28[1];             // 0x28
};

// 0x0000000143739930
void sub_0000000143739930(Object_143739930* pArg1, int nArg2, void* pArg3)
{
    for (int nLocal1 = 0; nLocal1 < 16; ++nLocal1)
    {
        if (pArg1->at28[nLocal1].n00 == nArg2)
        {
            pArg1->at28[nLocal1].n00 = 0;
            pArg1->at28[nLocal1].p08 = nullptr;
            pArg1->at28[nLocal1].p10 = nullptr;
            break;
        }
    }
}
