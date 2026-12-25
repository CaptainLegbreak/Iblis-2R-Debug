// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2Record1412C6E60Strc;
struct Object_1403852F0;
struct Object_1403852F0_1;
struct Object_1403853E0;
struct Object_140A0F790;
struct Object_140A0D5A0;
struct Object_140A0D5A0_1;
struct Object_140A0D5A0_2;
struct Object_140A0D5A0
{
    void* _unk0x00[2];
};
struct Object_140A0D5A0_1
{
    long long n00;                      // 0x00
};
struct Object_140A0D5A0_2
{
    long long _unk0x00[2];
};

struct Class_140387C60
{
    void* operator=(void*);   // 0x0000000140387C60
    void* _unk0x00[1];
};
extern unsigned char g_0000000145CD68A6;   // 0x0000000145CD68A6
void* sub_00000001403852F0(Object_1403852F0*, Object_1403852F0_1*);   // 0x00000001403852F0
void* sub_00000001403853E0(Object_1403853E0*, unsigned char);   // 0x00000001403853E0
void sub_0000000140386F50(void*);   // 0x0000000140386F50
void* sub_0000000140390C30();   // 0x0000000140390C30
int sub_0000000140397E90(D2Record1412C6E60Strc*);   // 0x0000000140397E90
void sub_0000000140A0E4D0(void*, char const*, ...);   // 0x0000000140A0E4D0
void* sub_0000000140A0F100(long long, unsigned char*);   // 0x0000000140A0F100
void* sub_0000000140A0F390(long long);   // 0x0000000140A0F390
void* sub_0000000140A0F790(Object_1403853E0*, Object_140A0F790*, long long);   // 0x0000000140A0F790

// 0x0000000140A0D5A0
void* DesecrateGetUpcomingBreakStartTime(void* pArg1)
{
    void* pLocal1 = sub_0000000140390C30();
    Object_140A0D5A0_1* pLocal2 = (Object_140A0D5A0_1*)sub_0000000140A0F100((long long)pLocal1, 0);
    if (!pLocal2)
    {
        sub_0000000140A0E4D0((void*)"Desecrate", "DesecrateGetUpcomingBreakStartTime - No config found.");
        sub_00000001403853E0((Object_1403853E0*)pArg1, g_0000000145CD68A6);
        return pArg1;
    }
    Object_140A0D5A0 tLocal3;
    sub_0000000140A0F790((Object_1403853E0*)(&tLocal3), (Object_140A0F790*)pLocal2, (long long)pLocal1);
    pLocal2 = (Object_140A0D5A0_1*)sub_0000000140A0F390(pLocal2->n00);
    while (pLocal2 && !(unsigned char)sub_0000000140397E90((D2Record1412C6E60Strc*)(&tLocal3)))
    {
        Object_140A0D5A0_2 tLocal4;
        ((Class_140387C60*)(&tLocal3))->operator=(sub_0000000140A0F790((Object_1403853E0*)(&tLocal4), (Object_140A0F790*)pLocal2, pLocal2->n00));
        sub_0000000140386F50(&tLocal4);
        pLocal2 = (Object_140A0D5A0_1*)sub_0000000140A0F390(pLocal2->n00);
    }
    sub_00000001403852F0((Object_1403852F0*)pArg1, (Object_1403852F0_1*)(&tLocal3));
    sub_0000000140386F50(&tLocal3);
    return pArg1;
}
