// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A48330;
struct Object_142A48330
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
    char _unk0x11[0x67];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x27];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x9F];
    unsigned char n140;                     // 0x140
};

bool sub_000000014055F040(void*);   // 0x000000014055F040
void sub_00000001413A2B70(void*, void*);   // 0x00000001413A2B70
void sub_0000000142A4ADF0(void*, int);   // 0x0000000142A4ADF0

// 0x0000000142A48330
void sub_0000000142A48330(Object_142A48330* pArg1)
{
    if (sub_000000014055F040(&pArg1->n140))
    {
        if (pArg1->n08)
        {
            void* pLocal1 = &pArg1->nA0;
            sub_00000001413A2B70(pLocal1, &pArg1->n10);
            return;
        }
        void* pLocal2 = &pArg1->n78;
        sub_0000000142A4ADF0(pLocal2, pArg1->n0C);
    }
}
