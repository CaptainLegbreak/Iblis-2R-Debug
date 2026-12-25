// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2Record1412C6E60Strc;
struct Object_14036FF40;
struct Object_14036FF40_1;
struct Object_14036FF40_2;
struct Object_140397860;
struct Object_14036FF40_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14036FF40_1
{
    char _unk0x00[0x20];
};
struct Object_14036FF40
{
    long long n00;                          // 0x00
    Object_14036FF40_2* p08;                // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x4];
    Object_14036FF40_2* p18;                // 0x18
};

extern char g_0000000149D2BB58[];   // 0x0000000149D2BB58
extern char g_0000000149D2C0C8[];   // 0x0000000149D2C0C8
void sub_0000000140379F60(void*, void*);   // 0x0000000140379F60
void sub_0000000140386F10(void*);   // 0x0000000140386F10
void* sub_0000000140396400(void*);   // 0x0000000140396400
void* sub_0000000140397860(Object_140397860*);   // 0x0000000140397860
bool sub_0000000140397E70(void*);   // 0x0000000140397E70
int sub_0000000140397E90(D2Record1412C6E60Strc*);   // 0x0000000140397E90
void sub_0000000140399A30(void*);   // 0x0000000140399A30
void* sub_000000014039A4B0(void*);   // 0x000000014039A4B0
void* sub_000000014039A520(void*);   // 0x000000014039A520
void* DesecrateGetWarnings(void*);   // 0x0000000140A0DDB0
void sub_0000000143C5DBE0(int, unsigned char);   // 0x0000000143C5DBE0

// 0x000000014036FF40
void sub_000000014036FF40(long long* pArg1, unsigned char nArg2)
{
    sub_0000000140399A30(g_0000000149D2BB58);
    Object_14036FF40 tLocal1;
    tLocal1.n10 = 0;
    int nLocal2 = 0;
    Object_14036FF40_1 tLocal3;
    DesecrateGetWarnings(&tLocal3);
    if (sub_0000000140397E70(&tLocal3) && (unsigned char)sub_0000000140397E90((D2Record1412C6E60Strc*)g_0000000149D2C0C8))
    {
        Object_14036FF40_2* pLocal4 = nullptr;
        Object_140397860* pLocal5 = (Object_140397860*)sub_000000014039A4B0(&tLocal3);
        Object_14036FF40_2* pLocal6 = (Object_14036FF40_2*)sub_0000000140396400(pLocal5);
        tLocal1.p18 = (Object_14036FF40_2*)sub_0000000140397860(pLocal5);
        for (; pLocal6 != tLocal1.p18; ++pLocal6)
        {
            tLocal1.p08 = pLocal6;
            tLocal1.n00 = *(long long*)sub_000000014039A520(g_0000000149D2C0C8) - (long long)tLocal1.p08->n00 * 60;
            if (tLocal1.n00 > *pArg1)
            {
                sub_0000000140379F60(g_0000000149D2BB58, &tLocal1);
                break;
            }
            else
                pLocal4 = tLocal1.p08;
        }
        nLocal2 = pLocal4 ? pLocal4->n04 : 0;
    }
    sub_0000000143C5DBE0(nLocal2, nArg2);
    sub_0000000140386F10(&tLocal3);
}
