// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143739860;
struct Object_143739860_1;
struct Object_143739860_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_143739860
{
    char _unk0x00[0x28];
    Object_143739860_1 at28[1];             // 0x28
};

int sub_000000014372FC60(unsigned char, void*);   // 0x000000014372FC60
void* sub_000000014373C540(void*, int);   // 0x000000014373C540

// 0x0000000143739860
void sub_0000000143739860(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    sub_000000014372FC60(!sub_000000014373C540(pArg1, nArg2) ? true : false, (void*)"core: MonitorBase: packet listener entry already registered.");
    for (int nLocal1 = 0; nLocal1 < 16; ++nLocal1)
    {
        if (!((Object_143739860*)pArg1)->at28[nLocal1].p08)
        {
            ((Object_143739860*)pArg1)->at28[nLocal1].n00 = (unsigned char)nArg2;
            ((Object_143739860*)pArg1)->at28[nLocal1].p08 = pArg3;
            ((Object_143739860*)pArg1)->at28[nLocal1].p10 = pArg4;
            break;
        }
    }
}
