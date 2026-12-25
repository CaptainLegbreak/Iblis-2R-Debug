// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DAAC20;
struct Object_143DAAC20_1;
struct Object_143DAAC20_1
{
    char _unk0x00[0x50CBF8];
    unsigned char n50CBF8;                  // 0x50CBF8
    char _unk0x50CBF9[0xD7];
    unsigned char n50CCD0;                  // 0x50CCD0
    char _unk0x50CCD1[0x7];
    unsigned char n50CCD8;                  // 0x50CCD8
    char _unk0x50CCD9[0x17];
    unsigned char n50CCF0;                  // 0x50CCF0
};
struct Object_143DAAC20
{
    void* _unk0x00[2];
};

void* sub_00000001403B8000(void*);   // 0x00000001403B8000
void* sub_00000001406BDC80(void*, void*);   // 0x00000001406BDC80
void sub_000000014101E2A0(void*);   // 0x000000014101E2A0
int sub_0000000142A22140(void*);   // 0x0000000142A22140
void* sub_0000000142D8D7A0(void*, void*);   // 0x0000000142D8D7A0

// 0x0000000143DAAC20
bool sub_0000000143DAAC20(Object_143DAAC20_1* pArg1, void* pArg2, unsigned char nArg3)
{
    bool bLocal1 = false;
    Object_143DAAC20 tLocal2;
    sub_0000000142D8D7A0(&tLocal2, &pArg1->n50CCD0);
    if (sub_0000000142A22140(&pArg1->n50CBF8) == 4 && pArg2 < sub_00000001403B8000(&pArg1->n50CCD8))
    {
        void* pLocal3 = &pArg1->n50CCF0;
        *(unsigned char*)sub_00000001406BDC80(pLocal3, pArg2) = nArg3;
        bLocal1 = true;
    }
    bool bLocal4 = bLocal1;
    sub_000000014101E2A0(&tLocal2);
    return bLocal4;
}
