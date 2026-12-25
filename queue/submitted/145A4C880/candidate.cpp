// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_145A4C880;
struct Object_145A4C880_1;
struct Object_145A4C880
{
    void* p00;                          // 0x00
    Object_145A4C880_1* p08;            // 0x08
};
struct Object_145A4C880_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
};

void sub_0000000145A48F90(void*);   // 0x0000000145A48F90
void* sub_0000000145A4AE20(void*);   // 0x0000000145A4AE20
void sub_0000000145A4AFC0(void*, void*);   // 0x0000000145A4AFC0
void sub_0000000145A4C940(void*);   // 0x0000000145A4C940

// 0x0000000145A4C880
void sub_0000000145A4C880(Object_145A4C880* pArg1) noexcept
{
    if (pArg1->p08)
    {
        sub_0000000145A48F90(&pArg1->p08->n00);
        sub_0000000145A48F90(&pArg1->p08->n08);
        sub_0000000145A48F90(&pArg1->p08->n10);
        void* pLocal1 = sub_0000000145A4AE20(&pArg1->p08->n20);
        void* pLocal2 = pArg1->p00;
        sub_0000000145A4AFC0(pLocal2, pLocal1);
    }
    sub_0000000145A4C940(pArg1);
}
