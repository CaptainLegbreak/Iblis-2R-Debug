// Starting point from Iblis-2R, Release 0x14065E1B0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Registers the callbacks of two global tables (2 and 8 entries) by id.

struct Callback_1404B9870
{
    int nId;                                    // 0x00
    bool (*pfnCallback)();                      // 0x08
};

struct Handler_14065E1B0
{
    char unk0x00[0x18];
};
extern Callback_1404B9870 g_0000000141999C40[2];
extern Handler_14065E1B0 g_00000001418FACC8[8];

void sub_000000014007AB40(int nId, bool (*pfnCallback)());

void sub_00000001405373D0();   // 0x00000001405373D0
void sub_00000001401356F0(int nUnused, int nValue);
void Release(Handler_14065E1B0* pHandler);   // 0x0000000141416EB0
extern bool g_0000000141DEBB2C;
extern bool g_0000000141DEBB2F;

// 0x0000000140535F00
int sub_0000000140535F00()
{
    {
        Callback_1404B9870* pEntry = g_0000000141999C40;
        unsigned long long n = 2;
        while (n--)
        {
            sub_000000014007AB40(pEntry->nId, pEntry->pfnCallback);
            ++pEntry;
        }
    }
    sub_00000001405373D0();
    g_0000000141DEBB2C = false;
    g_0000000141DEBB2F = true;
    {
        Handler_14065E1B0* pEntry = g_00000001418FACC8;
        unsigned long long n = 8;
        while (n--)
        {
            Release(pEntry);
            ++pEntry;
        }
    }
    sub_00000001401356F0(0, 0);
    return 1;
}
