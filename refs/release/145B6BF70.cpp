// Starting point from Iblis-2R, Release 0x14152E060 (another build of the same source): right about what the function does, not about Debug's exact form.
// At exit: destroys the 5 elements (0x268 bytes each) of the global array that ends at 0x0000000141D61248, last first.
struct Element_1407EE8C0
{
    char unk0x000[0x268];
    ~Element_1407EE8C0();   // 0x0000000142C9EB00
};
extern void* g_0000000141D61248;

// 0x0000000145B6BF70
void sub_0000000145B6BF70()
{
    unsigned long long n = 5;
    Element_1407EE8C0* pElement = (Element_1407EE8C0*)&g_0000000141D61248;   // one past the last element
    do
    {
        --pElement;
        pElement->~Element_1407EE8C0();
    } while (--n);
}
