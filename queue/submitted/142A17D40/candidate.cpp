// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A17D40;
struct Object_142A17D40
{
    int n00;                                // 0x00
    int _unk0x04;
    void* _unk0x08[1];
    int n10;                                // 0x10
    int _unk0x14;
};

void sub_0000000140345450(void*);   // 0x0000000140345450
// iblis: differs its result is read at the size this caller uses
void* sub_0000000140345910(void*);   // 0x0000000140345910
bool sub_0000000142A17DC0(void*, unsigned short, unsigned short, void*);   // 0x0000000142A17DC0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142A17D40
bool sub_0000000142A17D40(void* pArg1, unsigned short nArg2, unsigned short nArg3, int nArg4)
{
    Object_142A17D40 tLocal1;
    sub_0000000140345450(&tLocal1);
    if (nArg4 != 0)
    {
        tLocal1.n10 = 1;
        tLocal1.n00 = nArg4;
    }
    else
        tLocal1.n10 = 0;
    bool bLocal2 = sub_0000000142A17DC0(pArg1, nArg2, nArg3, &tLocal1);
    sub_0000000140345910(&tLocal1);
    return bLocal2;
}
