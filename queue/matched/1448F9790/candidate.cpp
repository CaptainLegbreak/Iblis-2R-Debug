// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1448F9790;
struct Object_1448F9790
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
};

void* sub_00000001448CA170(void*);   // 0x00000001448CA170
void* sub_0000000144905620(void*, void*);   // 0x0000000144905620
void* sub_0000000144B4C650(void*, void*);   // 0x0000000144B4C650

// 0x00000001448F9790
void* sub_00000001448F9790(Object_1448F9790* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    sub_0000000144B4C650(pLocal1, pArg3);
    void* pLocal2 = &pArg1->n30;
    sub_0000000144905620(pLocal2, sub_00000001448CA170(pArg4));
    return pArg1;
}
