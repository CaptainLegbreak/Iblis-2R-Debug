// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_145A4C750;
struct Object_145A4C750
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

void sub_0000000145A50750(void*, void*, void*);   // 0x0000000145A50750

// 0x0000000145A4C750
void sub_0000000145A4C750(Object_145A4C750* pArg1) noexcept
{
    if (pArg1->p08)
    {
        void* pLocal1 = pArg1->p00;
        sub_0000000145A50750(pLocal1, pArg1->p08, (void*)1);
    }
}
