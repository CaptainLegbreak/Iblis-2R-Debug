// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140355CC0;
struct Object_142A21690;
struct Object_142A21690_1;
struct Object_142A21690
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x24];
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    int n40;                            // 0x40
    char _unk0x44[0x4];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x1F];
    unsigned char n68;                  // 0x68
};
struct Object_142A21690_1
{
    void* p00;                          // 0x00
};

void* sub_0000000140355CC0(Object_140355CC0*);   // 0x0000000140355CC0
void sub_0000000142A21630(void*);   // 0x0000000142A21630

// 0x0000000142A21690
void* sub_0000000142A21690(Object_142A21690* pArg1)
{
    Object_142A21690_1 tLocal1 = {};
    pArg1->p00 = tLocal1.p00;
    pArg1->n08 = 0;
    pArg1->p30 = 0;
    pArg1->p38 = 0;
    pArg1->n40 = 0;
    sub_0000000142A21630(&pArg1->n48);
    sub_0000000140355CC0((Object_140355CC0*)(&pArg1->n68));
    return pArg1;
}
