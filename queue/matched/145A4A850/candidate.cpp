// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_145A4A850;
struct Object_145A4A850
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
};

void sub_0000000145A48F90(void*);   // 0x0000000145A48F90
void sub_0000000145A506D0(void*, void*, void*);   // 0x0000000145A506D0

// 0x0000000145A4A850
void sub_0000000145A4A850(void* pArg1, Object_145A4A850* pArg2) noexcept
{
    sub_0000000145A48F90(&pArg2->n00);
    sub_0000000145A48F90(&pArg2->n08);
    sub_0000000145A48F90(&pArg2->n10);
    sub_0000000145A506D0(pArg1, pArg2, (void*)1);
}
