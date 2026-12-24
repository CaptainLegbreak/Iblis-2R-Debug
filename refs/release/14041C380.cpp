// Starting point from Iblis-2R, Release 0x1400A0120 (another build of the same source): right about what the function does, not about Debug's exact form.
struct sub_000000014041C380_Object
{
    void* aSlots[9];            // +0x00
    long long nIndex;           // +0x48
    void* pExtra;               // +0x50

    sub_000000014041C380_Object();
};

// 0x000000014041C380
sub_000000014041C380_Object::sub_000000014041C380_Object()
{
    nIndex = -1;
    for (int i = 0; i < 9; ++i)
    {
        aSlots[i] = nullptr;
    }
    pExtra = nullptr;
}
