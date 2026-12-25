// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431FD090;
struct Object_143258930;
struct PSH_GlobalsRec_;
struct Object_143258930
{
    int n00;                                // 0x00
    char _unk0x04[0xC8];
};
struct PSH_GlobalsRec_
{
    Object_1431FD090* p00;                  // 0x00
    Object_143258930 at08[1];               // 0x08
    char _unk0xD4[0xCC];
    int n1A0;                               // 0x1A0
    char _unk0x1A4[0x200];
    int n3A4;                               // 0x3A4
    char _unk0x3A8[0x200];
    int n5A8;                               // 0x5A8
    char _unk0x5AC[0x200];
    int n7AC;                               // 0x7AC
};

void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090

// 0x0000000143258930
void sub_0000000143258930(PSH_GlobalsRec_* pArg1)
{
    if (pArg1)
    {
        Object_1431FD090* pLocal1 = pArg1->p00;
        pArg1->at08[0].n00 = 0;
        pArg1->at08[1].n00 = 0;
        pArg1->n1A0 = 0;
        pArg1->n3A4 = 0;
        pArg1->n5A8 = 0;
        pArg1->n7AC = 0;
        do
        {
            sub_00000001431FD090(pLocal1, pArg1);
            pArg1 = nullptr;
        } while (0);
    }
}
