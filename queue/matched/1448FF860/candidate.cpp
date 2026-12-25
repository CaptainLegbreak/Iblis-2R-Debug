// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1448FF860;
struct Object_1448FF860_1;
struct Object_1448FF860
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    int n58;                            // 0x58
    char _unk0x5C[0x4];
    unsigned char n60;                  // 0x60
};
struct Object_1448FF860_1
{
    int n00;                            // 0x00
};

void* sub_00000001448CA170(void*);   // 0x00000001448CA170
void* sub_0000000144905620(void*, void*);   // 0x0000000144905620
void* sub_0000000144B4C650(void*, void*);   // 0x0000000144B4C650
void* sub_0000000144B95D90(void*, void*);   // 0x0000000144B95D90

// 0x00000001448FF860
void* sub_00000001448FF860_Arg(Object_1448FF860* pArg1, void* pArg2, void* pArg3, void* pArg4, Object_1448FF860_1* pArg5, void* pArg6)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    sub_0000000144B4C650(pLocal1, pArg3);
    void* pLocal2 = &pArg1->n30;
    sub_0000000144B95D90(pLocal2, pArg4);
    pArg1->n58 = pArg5->n00;
    void* pLocal3 = &pArg1->n60;
    sub_0000000144905620(pLocal3, sub_00000001448CA170(pArg6));
    return pArg1;
}
