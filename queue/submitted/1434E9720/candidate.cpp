// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434E9720;
struct Object_1434E9720
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};

void sub_00000001434FA520(void*, void*);   // 0x00000001434FA520

// 0x00000001434E9720
void sub_00000001434E9720(Object_1434E9720* pArg1) noexcept
{
    void* pLocal1 = 0;
    sub_00000001434FA520(&pArg1->n18, &pLocal1);
}
