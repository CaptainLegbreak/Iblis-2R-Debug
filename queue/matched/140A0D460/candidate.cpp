// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140385380;
struct Object_1403853E0;
struct Object_140A0E6C0;
struct Object_140A0D460;
struct Object_140A0D460_1;
struct Object_140A0D460
{
    unsigned char n00;                  // 0x00
};
struct Object_140A0D460_1
{
    char _unk0x00[0x8];
    long long n08;                      // 0x08
};

extern unsigned char g_0000000145CD68A6;   // 0x0000000145CD68A6
void* sub_0000000140385380(Object_140385380*, void**);   // 0x0000000140385380
void* sub_00000001403853E0(Object_1403853E0*, unsigned char);   // 0x00000001403853E0
void* sub_0000000140390C30();   // 0x0000000140390C30
void sub_0000000140A0E4D0(void*, char const*, ...);   // 0x0000000140A0E4D0
int sub_0000000140A0E650(long long*, long long);   // 0x0000000140A0E650
void* sub_0000000140A0E6C0(Object_140A0E6C0*, int);   // 0x0000000140A0E6C0
void* sub_0000000140A0F100(long long, unsigned char*);   // 0x0000000140A0F100
void* sub_0000000140A0F390(long long);   // 0x0000000140A0F390
void* sub_0000000140A19810(void*, void*);   // 0x0000000140A19810

// 0x0000000140A0D460
void* DesecrateGetNextZoneStartTime(void* pArg1)
{
    void* pLocal1 = sub_0000000140390C30();
    Object_140A0D460_1* pLocal2 = (Object_140A0D460_1*)sub_0000000140A0F100((long long)pLocal1, 0);
    if (!pLocal2)
    {
        sub_0000000140A0E4D0((void*)"Desecrate", "DesecrateGetNextZoneStartTime - No config found.");
        Object_140A0D460* pLocal3 = (Object_140A0D460*)sub_0000000140A0F390((long long)pLocal1);
        if (!pLocal3)
        {
            sub_00000001403853E0((Object_1403853E0*)pArg1, g_0000000145CD68A6);
            return pArg1;
        }
        sub_0000000140385380((Object_140385380*)pArg1, (void**)(&pLocal3->n00));
        return pArg1;
    }
    int nLocal4 = sub_0000000140A0E650((long long*)pLocal2, (long long)pLocal1);
    if (nLocal4 < 0)
    {
        sub_0000000140A0E4D0((void*)"Desecrate", "DesecrateGetNextZoneStartTime - Attempting to get the start time of desecrateNum %d. Resetting to 0.", nLocal4);
        nLocal4 = 0;
    }
    else
    {
        ++nLocal4;
    }
    void* pLocal5 = sub_0000000140A0E6C0((Object_140A0E6C0*)pLocal2, nLocal4);
    if ((long long)pLocal5 >= pLocal2->n08)
    {
        sub_0000000140385380((Object_140385380*)pArg1, (void**)(&pLocal2->n08));
        return pArg1;
    }
    sub_0000000140A19810(pArg1, &pLocal5);
    return pArg1;
}
