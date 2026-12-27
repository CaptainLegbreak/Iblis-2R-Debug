// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc


void sub_00000001419B7F10(void*);   // 0x00000001419B7F10
void sub_00000001434D5960(void*, void*);   // 0x00000001434D5960
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001434D76D0(void*);   // 0x00000001434D76D0

// 0x00000001434D5040
void sub_00000001434D5040(void* pArg1, void* x) noexcept
{
    sub_00000001419B7F10(pArg1);
    sub_00000001434D5960(pArg1, sub_00000001434D76D0(x));
}
