// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1448F9080;
struct Object_1448F9080
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x2F];
    unsigned char n38;                  // 0x38
};

void* sub_00000001448CA170(void*);   // 0x00000001448CA170
void* sub_0000000144905620(void*, void*);   // 0x0000000144905620
void sub_0000000144C1FBE0(void*, void*);   // 0x0000000144C1FBE0

// 0x00000001448F9080
void* sub_00000001448F9080(Object_1448F9080* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    sub_0000000144C1FBE0(pLocal1, pArg3);
    void* pLocal2 = &pArg1->n38;
    sub_0000000144905620(pLocal2, sub_00000001448CA170(pArg4));
    return pArg1;
}
