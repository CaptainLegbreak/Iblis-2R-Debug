// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444EA630;
struct Object_1444EA630_1;
struct Object_1444EA630_2;
struct Object_1444EA630_2
{
    char _unk0x00[0xC8];
    void* pC8;                              // 0xC8
    char _unk0xD0[0x1A0];
    void* p270;                             // 0x270
    char _unk0x278[0x6D0];
};
struct Object_1444EA630_1
{
    char _unk0x00[0xB2E18];
    unsigned char nB2E18;                   // 0xB2E18
};
struct Object_1444EA630
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x11FC];
    Object_1444EA630_2 at1208[1];           // 0x1208
};

void sub_00000001444D99F0(void*);   // 0x00000001444D99F0

// 0x00000001444EA630
void sub_00000001444EA630(Object_1444EA630_1* pArg1)
{
    Object_1444EA630* pLocal1 = (Object_1444EA630*)(&pArg1->nB2E18);
    for (int nLocal2 = 0; nLocal2 < pLocal1->n08; ++nLocal2)
    {
        Object_1444EA630_2* pLocal3 = &pLocal1->at1208[nLocal2];
        pLocal1->n00 = nLocal2;
        sub_00000001444D99F0(pArg1);
        pLocal3->pC8 = (void*)(long long)nLocal2;
        pLocal3->p270 = (void*)(long long)nLocal2;
    }
    pLocal1->n00 = 0;
}
