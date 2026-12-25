// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A182E0;
struct Object_142A182E0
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
bool sub_0000000142A18360(void*, void*, unsigned short);   // 0x0000000142A18360

// 0x0000000142A182E0
bool sub_0000000142A182E0(void* pArg1, int nArg2, unsigned short nArg3)
{
    Object_142A182E0 tLocal1;
    sub_0000000140345450(&tLocal1);
    if (nArg2 != 0)
    {
        tLocal1.n10 = 1;
        tLocal1.n00 = nArg2;
    }
    else
        tLocal1.n10 = 0;
    bool bLocal2 = sub_0000000142A18360(pArg1, &tLocal1, nArg3);
    sub_0000000140345910(&tLocal1);
    return bLocal2;
}
