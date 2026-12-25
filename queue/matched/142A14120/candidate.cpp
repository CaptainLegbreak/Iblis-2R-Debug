// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A14120;
struct Object_142A14120
{
    void* p00;                              // 0x00
    char _unk0x08[0x8DC];
    bool b8E4;                              // 0x8E4
    unsigned char n8E5;                     // 0x8E5
};

void* sub_0000000142A11230(void*, void*);   // 0x0000000142A11230
void sub_0000000142A12C20(void*);   // 0x0000000142A12C20
void sub_0000000142A141F0(void*);   // 0x0000000142A141F0
bool sub_0000000142A146B0(void*);   // 0x0000000142A146B0
bool sub_0000000142A147F0(void*);   // 0x0000000142A147F0
void sub_0000000142A15650(void*);   // 0x0000000142A15650

// 0x0000000142A14120
void sub_0000000142A14120(Object_142A14120* pArg1)
{
    Object_142A14120* pLocal1 = pArg1;
    sub_0000000142A141F0(pLocal1);
    bool bLocal2 = pLocal1->b8E4;
    while (bLocal2)
    {
        int nLocal3 = 8;
        void* pLocal4;
        sub_0000000142A12C20(sub_0000000142A11230(&pLocal4, &nLocal3));
        bLocal2 = sub_0000000142A147F0(pLocal1) && sub_0000000142A146B0(pLocal1);
    }
    sub_0000000142A15650(pLocal1->p00);
    pLocal1->n8E5 = 0;
    pLocal1->b8E4 = false;
}
