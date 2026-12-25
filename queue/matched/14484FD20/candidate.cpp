// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14484FD20;
struct Object_14484FD20
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                  // 0x20
};

void sub_0000000140C8B280(void*, void*);   // 0x0000000140C8B280
void* sub_0000000144810180(void*);   // 0x0000000144810180
void sub_0000000144852FA0(void*, void*);   // 0x0000000144852FA0

// 0x000000014484FD20
void* sub_000000014484FD20_Arg(Object_14484FD20* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    sub_0000000144852FA0(pLocal1, pArg3);
    void* pLocal2 = &pArg1->n20;
    sub_0000000140C8B280(pLocal2, sub_0000000144810180(pArg4));
    return pArg1;
}
