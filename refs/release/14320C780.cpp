// Starting point from Iblis-2R, Release 0x1409A10C0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Unk1409A10C0
{
    char unk0x00[0x88];
    bool b88;                               // 0x88
    char unk0x89[0x8C - 0x89];
    int n8C;                                // 0x8C
    char unk0x90[0x198 - 0x90];
    __int64 n198;                           // 0x198
};

// 0x000000014320C780
int sub_000000014320C780(Unk1409A10C0* pThis)
{
    pThis->n198 = -1;
    pThis->b88 = false;
    pThis->n8C = -1;
    return 0;
}
