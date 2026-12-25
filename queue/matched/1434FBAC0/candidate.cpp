// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_1434FBAC0;
struct Object_1434FBAC0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

void sub_00000001434F1800(void*);   // 0x00000001434F1800
void sub_00000001434FB780(void*);   // 0x00000001434FB780

// 0x00000001434FBAC0
void sub_00000001434FBAC0(Object_1434FBAC0* pArg1) noexcept
{
    sub_00000001434F1800(pArg1->p18);
    sub_00000001434FB780(pArg1);
}
