// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A208D0;
struct Object_142A208D0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                      // 0x60
    unsigned char n61;                      // 0x61
    char _unk0x62[0x6];
    unsigned char n68;                      // 0x68
};

extern char g_00000001478DA010[];   // 0x00000001478DA010
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_00000001403449C0(void*, unsigned char);   // 0x00000001403449C0
// iblis: differs the function keeps parameters of other sizes
void sub_0000000140345450(void*);   // 0x0000000140345450
void* sub_0000000142A208D0(Object_142A208D0*);   // 0x0000000142A208D0
void* sub_0000000142A20B80(void*, void*);   // 0x0000000142A20B80
void sub_0000000142A21AD0(void*);   // 0x0000000142A21AD0

// 0x0000000142A21400
void* sub_0000000142A21400(Object_142A208D0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000142A208D0(pArg1);
    pArg1->p00 = g_00000001478DA010;
    void* pLocal1 = &pArg1->n10;
    D2Value1414FAA90Strc(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n38;
    sub_0000000142A20B80(pLocal2, pArg3);
    void* pLocal3 = &pArg1->n60;
    sub_00000001403449C0(pLocal3, 0);
    void* pLocal4 = &pArg1->n61;
    sub_00000001403449C0(pLocal4, 0);
    sub_0000000140345450(&pArg1->n68);
    sub_0000000142A21AD0(pArg3);
    return pArg1;
}
