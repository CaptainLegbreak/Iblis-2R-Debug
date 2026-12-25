// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14172D380;
struct Object_14172D380_1;
struct Object_14172D380_2;
struct Object_14172D380_2
{
    void* ap00[1];                          // 0x00
    void* ap08[1];                          // 0x08
};
struct Object_14172D380_1
{
    char _unk0x00[0x8];
};
struct Object_14172D380
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_0000000141050410(void*);   // 0x0000000141050410
void sub_0000000141071370(void*, void*, void*);   // 0x0000000141071370
void* sub_00000001410718E0(void*);   // 0x00000001410718E0
void sub_0000000141079950(void*, void*, void*);   // 0x0000000141079950
void sub_0000000141744710(void*, void*);   // 0x0000000141744710
void* sub_00000001417887F0(void*, void*);   // 0x00000001417887F0
void sub_000000014178A2D0(void*, void*, void*, void*);   // 0x000000014178A2D0
void* sub_000000014178D070(void*, void*, void*, void*);   // 0x000000014178D070
void* sub_000000014178DF50(void*, void*, void*, void*);   // 0x000000014178DF50
void sub_000000014178E220();   // 0x000000014178E220
void* sub_0000000141790380(void*, void*);   // 0x0000000141790380
void* sub_00000001417975E0(void*);   // 0x00000001417975E0

// 0x000000014172D380
void* sub_000000014172D380(Object_14172D380* pArg1, Object_14172D380_1* pArg2)
{
    void* pLocal1 = sub_00000001410718E0(pArg1);
    Object_14172D380* pLocal2 = pArg1;
    Object_14172D380_1** pLocal3 = (Object_14172D380_1**)(&pLocal2->n08);
    Object_14172D380_1** pLocal4 = (Object_14172D380_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_00000001417975E0(pArg1))
        sub_000000014178E220();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_00000001417887F0(pArg1, pLocal7);
    Object_14172D380_2* pLocal9 = (Object_14172D380_2*)sub_0000000141790380(pLocal1, pLocal8);
    Object_14172D380_2* pLocal10 = (Object_14172D380_2*)(&pLocal9->ap08[nLocal5]);
    Object_14172D380_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        sub_0000000141744710(pLocal1, sub_0000000141050410(&pLocal9->ap00[nLocal5]));
        pLocal11 = (Object_14172D380_2*)(&pLocal9->ap00[nLocal5]);
        if (pArg2 == *pLocal4)
            sub_000000014178DF50(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_000000014178D070(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_000000014178D070(pArg1, pArg2, *pLocal4, &pLocal9->ap08[nLocal5]);
        }
    }
    else if (0)
    {
        sub_0000000141071370(pArg1, pLocal11, pLocal10);
        sub_0000000141079950(pLocal1, pLocal9, pLocal8);
    }
    sub_000000014178A2D0(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9->ap00[nLocal5];
}
