// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_145A4A8C0;
struct Object_145A4A8C0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

void sub_0000000145A4A850(void*, void*);   // 0x0000000145A4A850
void* sub_0000000145A4AE20(void*);   // 0x0000000145A4AE20
void sub_0000000145A4AFC0(void*, void*);   // 0x0000000145A4AFC0

// 0x0000000145A4A8C0
void sub_0000000145A4A8C0(void* pArg1, Object_145A4A8C0* pArg2) noexcept
{
    sub_0000000145A4AFC0(pArg1, sub_0000000145A4AE20(&pArg2->n20));
    sub_0000000145A4A850(pArg1, pArg2);
}
