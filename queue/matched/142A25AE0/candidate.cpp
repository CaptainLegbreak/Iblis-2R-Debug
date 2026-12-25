// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_142A23E50;
struct Object_142A25AE0;
struct Object_142A25AE0_1;
struct Object_142A25AE0_1
{
    char _unk0x00[0x110];
    unsigned char n110;                     // 0x110
};
struct Object_142A25AE0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x24];
    void* p30;                              // 0x30
    Object_142A25AE0_1* p38;                // 0x38
    char _unk0x40[0x8];
    unsigned char n48;                      // 0x48
};

int sub_0000000140346C70(char*);   // 0x0000000140346C70
void* sub_0000000140346D70(void*);   // 0x0000000140346D70
void* sub_0000000142A23E50(Object_142A23E50*, unsigned int);   // 0x0000000142A23E50
int sub_0000000142A24C60(void*);   // 0x0000000142A24C60
int sub_0000000142A256D0(void*);   // 0x0000000142A256D0
void sub_0000000142A25A20(void*, void*, int, int, int);   // 0x0000000142A25A20

// 0x0000000142A25AE0
void sub_0000000142A25AE0(Object_142A25AE0* pArg1, Object_142A25AE0_1* pArg2, void* pArg3)
{
    pArg1->p38 = pArg2;
    pArg1->n08 = sub_0000000140346C70((char*)pArg3);
    Object_142A23E50* pLocal1 = (Object_142A23E50*)(&pArg1->p38->n110);
    pArg1->p30 = sub_0000000142A23E50(pLocal1, pArg1->n08);
    long long nLocal2 = (unsigned long long)(unsigned int)sub_0000000140346C70((char*)pArg3);
    void* pLocal3 = sub_0000000140346D70(pArg3);
    void* pLocal4 = pArg1->p30;
    memcpy(pLocal4, pLocal3, nLocal2);
    void* pLocal5 = &pArg1->n48;
    int nLocal6 = sub_0000000142A24C60(pArg3);
    int nLocal7 = sub_0000000142A256D0(pArg3);
    int nLocal8 = sub_0000000140346C70((char*)pArg3);
    void* pLocal9 = pArg1->p30;
    sub_0000000142A25A20(pLocal5, pLocal9, nLocal8, nLocal7, nLocal6);
}
