// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403BEBB0;
struct Object_1403C24C0;
struct Object_143FFD7A0;
struct Object_143FFD7A0
{
    void* p00;                          // 0x00
    char _unk0x08[0x30];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x27];
    int n60;                            // 0x60
};

extern char g_0000000145BD9250[];   // 0x0000000145BD9250
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_00000001403BEBB0(Object_1403BEBB0*);   // 0x00000001403BEBB0
void sub_00000001403C24C0(Object_1403C24C0*, long long, long long);   // 0x00000001403C24C0

// 0x0000000143FFD7A0
void* sub_0000000143FFD7A0(Object_143FFD7A0* pArg1, void* pArg2, int nArg3)
{
    sub_00000001403BEBB0((Object_1403BEBB0*)pArg1);
    pArg1->p00 = g_0000000145BD9250;
    void* pLocal1 = &pArg1->n38;
    D2Value1414FAA90Strc(pLocal1, pArg2);
    pArg1->n60 = nArg3;
    sub_00000001403C24C0((Object_1403C24C0*)pArg1, 0, 0);
    return pArg1;
}
