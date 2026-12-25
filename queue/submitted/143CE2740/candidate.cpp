// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2Record1412C6E60Strc;
struct Object_140397860;
struct Object_143CE2740;
struct Object_143CE2740_1;
struct Object_143CE2740_2;
struct Object_143CE2740_3;
struct Object_143CE2740_4;
struct Object_143CE2740_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143CE2740_3
{
    char _unk0x00[0x20];
};
struct Object_143CE2740_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x37];
};
struct Object_143CE2740_1
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143CE2740
{
    char _unk0x00[0x238];
    unsigned char n238;                     // 0x238
};
struct D2Record1412C6E60Strc
{
    char _unk0x00[0x10];
};

void sub_0000000140386F10(void*);   // 0x0000000140386F10
void sub_0000000140386F50(void*);   // 0x0000000140386F50
void* sub_0000000140390C30();   // 0x0000000140390C30
void* sub_0000000140396400(void*);   // 0x0000000140396400
void* sub_0000000140397860(Object_140397860*);   // 0x0000000140397860
bool sub_0000000140397E70(void*);   // 0x0000000140397E70
int sub_0000000140397E90(D2Record1412C6E60Strc*);   // 0x0000000140397E90
void sub_0000000140398420(void*, void*);   // 0x0000000140398420
void* sub_000000014039A4B0(void*);   // 0x000000014039A4B0
void* sub_000000014039A520(void*);   // 0x000000014039A520
void sub_000000014059C2D0(void*);   // 0x000000014059C2D0
void* DesecrateGetCurrentScheduledZone(void*);   // 0x0000000140A0CEC0
void* DesecrateGetNextZoneStartTime(void*);   // 0x0000000140A0D460
void* DesecrateGetWarnings(void*);   // 0x0000000140A0DDB0
void* sub_0000000140A24650(void*);   // 0x0000000140A24650
void* sub_0000000140A24C30(void*);   // 0x0000000140A24C30
void sub_0000000143CDF550(void*, int, unsigned char);   // 0x0000000143CDF550

// 0x0000000143CE2740
void sub_0000000143CE2740(Object_143CE2740* pArg1)
{
    sub_000000014059C2D0(&pArg1->n238);
    Object_143CE2740_1* pLocal1 = (Object_143CE2740_1*)DesecrateGetCurrentScheduledZone(nullptr);
    if (pLocal1)
    {
        void* pLocal2 = &pLocal1->n88;
        Object_143CE2740_2* pLocal3 = (Object_143CE2740_2*)sub_0000000140A24650(pLocal2);
        for (Object_143CE2740_2* pLocal4 = (Object_143CE2740_2*)sub_0000000140A24C30(pLocal2); pLocal3 != pLocal4; ++pLocal3)
        {
            Object_143CE2740_2* pLocal5 = pLocal3;
            void* pLocal6 = &pArg1->n238;
            sub_0000000140398420(pLocal6, &pLocal5->n00);
        }
    }
    D2Record1412C6E60Strc tLocal7;
    DesecrateGetNextZoneStartTime(&tLocal7);
    Object_143CE2740_3 tLocal8;
    DesecrateGetWarnings(&tLocal8);
    Object_143CE2740_4* pLocal9 = nullptr;
    long long nLocal10 = (long long)sub_0000000140390C30();
    if (sub_0000000140397E70(&tLocal8) && (unsigned char)sub_0000000140397E90(&tLocal7))
    {
        Object_140397860* pLocal11 = (Object_140397860*)sub_000000014039A4B0(&tLocal8);
        Object_143CE2740_4* pLocal12 = (Object_143CE2740_4*)sub_0000000140396400(pLocal11);
        for (Object_143CE2740_4* pLocal13 = (Object_143CE2740_4*)sub_0000000140397860(pLocal11); pLocal12 != pLocal13; ++pLocal12)
        {
            Object_143CE2740_4* pLocal14 = pLocal12;
            long long nLocal15 = *(long long*)sub_000000014039A520(&tLocal7) - (long long)pLocal14->n00 * 60;
            if (nLocal15 <= nLocal10)
                pLocal9 = pLocal14;
        }
    }
    int nLocal16 = 0;
    int nLocal17 = pLocal9 ? pLocal9->n04 : 0;
    sub_0000000143CDF550(pArg1, nLocal17, 0);
    sub_0000000140386F10(&tLocal8);
    sub_0000000140386F50(&tLocal7);
}
