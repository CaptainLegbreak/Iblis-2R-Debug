// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140902210_This;
struct Object_140903570;
struct Object_140902210_This
{
    void* sub_0000000140902210(void*);   // 0x0000000140902210
    // iblis: differs a call through the object: the caller computes it first
    char _unk0x00[0x8];
};
struct Object_140903570
{
    virtual void Slot0(void*);
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    unsigned char n28;                      // 0x28
};

void* sub_0000000140902210(void*, void*);   // 0x0000000140902210
int sub_0000000140902990(void*);   // 0x0000000140902990
void* sub_0000000140903270(void*);   // 0x0000000140903270
void sub_00000001409059F0(void*);   // 0x00000001409059F0

// 0x0000000140903570
void sub_0000000140903570(Object_140903570* pArg1, int nArg2)
{
    pArg1->n20 = 0;
    sub_00000001409059F0(&pArg1->n08);
    if (nArg2 != 0)
    {
        for (unsigned int nLocal1 = 0; nLocal1 < sub_0000000140902990(&pArg1->n28); ++nLocal1)
        {
            void* pLocal2 = &pArg1->n28;
            sub_00000001409059F0(sub_0000000140902210(pLocal2, (void*)(unsigned long long)nLocal1));
        }
        return;
    }
    for (unsigned int nLocal3 = 0; nLocal3 < sub_0000000140902990(&pArg1->n28); ++nLocal3)
    {
        void* pLocal4;
        while (pLocal4 = sub_0000000140903270(((Object_140902210_This*)(&pArg1->n28))->sub_0000000140902210((void*)(unsigned long long)nLocal3)))
        {
            pArg1->Slot0(pLocal4);
        }
    }
}
