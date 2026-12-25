// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143479F10;
struct Object_143479F10
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3F];
    void* p48;                          // 0x48
};

void* sub_00000001433DA1C0(void*, void*);   // 0x00000001433DA1C0

// 0x0000000143479F10
void* sub_0000000143479F10(Object_143479F10* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n00 = 1;
    void* pLocal1 = &pArg1->n08;
    sub_00000001433DA1C0(pLocal1, pArg2);
    pArg1->p48 = pArg3;
    return pArg1;
}
