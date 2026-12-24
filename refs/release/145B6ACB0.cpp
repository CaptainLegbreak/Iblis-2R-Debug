// Starting point from Iblis-2R, Release 0x14152DB10 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Block_1408E6D00;
// At exit: destroys the nine 8-byte elements of the global array that ends at 0x0000000141D603F8, last first.
void sub_00000001408E6D00(Block_1408E6D00** ppBlock);
extern void* g_0000000141D603F8;

// 0x0000000145B6ACB0
void sub_0000000145B6ACB0()
{
    unsigned long long n = 9;
    void** pElement = &g_0000000141D603F8;   // one past the last element
    do
    {
        --pElement;
        sub_00000001408E6D00(reinterpret_cast<Block_1408E6D00**>(pElement));
    } while (--n);
}
