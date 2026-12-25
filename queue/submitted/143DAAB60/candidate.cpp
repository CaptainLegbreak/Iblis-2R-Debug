// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101E140;
struct Object_143DAAB60;
struct Object_143DAAB60
{
    char _unk0x00[0x50CBF8];
    unsigned char n50CBF8;                  // 0x50CBF8
    char _unk0x50CBF9[0xD7];
    unsigned char n50CCD0;                  // 0x50CCD0
    char _unk0x50CCD1[0x7];
    unsigned char n50CCD8;                  // 0x50CCD8
};
struct Object_14101E140
{
    void* _unk0x00[2];
};

void* sub_00000001403B8000(void*);   // 0x00000001403B8000
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001403C02D0(void*, void*);   // 0x00000001403C02D0
void sub_000000014101E140(Object_14101E140*);   // 0x000000014101E140
void* sub_0000000141105A00(void*, void*);   // 0x0000000141105A00
int sub_0000000142A22140(void*);   // 0x0000000142A22140

// 0x0000000143DAAB60
bool sub_0000000143DAAB60(Object_143DAAB60* pArg1, void* pArg2, void* pArg3)
{
    bool bLocal1 = false;
    Object_14101E140 tLocal2;
    sub_0000000141105A00(&tLocal2, &pArg1->n50CCD0);
    if (sub_0000000142A22140(&pArg1->n50CBF8) == 4 && pArg2 < sub_00000001403B8000(&pArg1->n50CCD8))
    {
        void* pLocal3 = &pArg1->n50CCD8;
        Erase(pArg3, sub_00000001403C02D0(pLocal3, pArg2));
        bLocal1 = true;
    }
    bool bLocal4 = bLocal1;
    sub_000000014101E140(&tLocal2);
    return bLocal4;
}
