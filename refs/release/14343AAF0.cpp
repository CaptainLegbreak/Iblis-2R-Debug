// Starting point from Iblis-2R, Release 0x140A74240 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Arr { char pad[0x10]; int count; int pad2; int* data; };

// 0x000000014343AAF0
int sub_000000014343AAF0(const Arr* a)
{
    int h = a->count;
    for (int i = 0; i < a->count; ++i)
        h = h * 1000003 + a->data[i];
    return h;
}
