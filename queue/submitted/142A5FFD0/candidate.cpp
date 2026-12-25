// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417CE6F0;
struct Object_1417CE6F0_1;
struct Object_142A5FFD0;
struct Object_142A5FFD0
{
    Object_1417CE6F0_1* p00;                // 0x00
    Object_1417CE6F0** p08;                 // 0x08
};
struct Object_1417CE6F0_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};
struct Object_1417CE6F0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

void* sub_00000001413E3F80(void*);   // 0x00000001413E3F80
void* sub_00000001417CE6F0(Object_1417CE6F0_1*, int, Object_1417CE6F0*);   // 0x00000001417CE6F0
void sub_0000000142A79520(void*);   // 0x0000000142A79520
void* sub_0000000142A8B4F0(void*, int, void*);   // 0x0000000142A8B4F0

// 0x0000000142A5FFD0
void sub_0000000142A5FFD0(Object_142A5FFD0* pArg1, int nArg2, void* pArg3)
{
    Object_1417CE6F0_1* pLocal1 = pArg1->p00;
    Object_1417CE6F0* pLocal2 = (Object_1417CE6F0*)sub_00000001417CE6F0(pLocal1, nArg2, *pArg1->p08);
    if ((void*)pLocal2 != (void*)sub_00000001413E3F80(&pArg1->p00->n10))
    {
        void* pLocal3 = pArg1->p00->p08;
        sub_0000000142A79520(sub_0000000142A8B4F0(pLocal3, pLocal2->n04, pArg3));
        *pArg1->p08 = pLocal2;
    }
}
