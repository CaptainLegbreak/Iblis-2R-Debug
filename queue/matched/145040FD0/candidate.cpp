// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145040FD0;
struct Object_145040FD0_1;
struct Object_145040FD0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    int n30;                            // 0x30
};
struct Object_145040FD0_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    int n30;                            // 0x30
};

void sub_00000001450414D0(void*, void*);   // 0x00000001450414D0

// 0x0000000145040FD0
void* sub_0000000145040FD0(Object_145040FD0* pArg1, Object_145040FD0_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    void* pLocal1 = &pArg1->n08;
    sub_00000001450414D0(pLocal1, &pArg2->n08);
    pArg1->n30 = pArg2->n30;
    return pArg1;
}
