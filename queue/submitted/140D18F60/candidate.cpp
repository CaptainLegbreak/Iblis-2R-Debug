// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct UNIT;
struct Object_140D18F60;
struct Object_140D18F60_1;
struct Object_140D18F60
{
    void* p00;                          // 0x00
};
struct Object_140D18F60_1
{
    Object_140D18F60* p00;              // 0x00
};

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void sub_0000000140C79870(void*, unsigned char, unsigned char, int, int, unsigned char);   // 0x0000000140C79870
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910

// 0x0000000140D18F60
void sub_0000000140D18F60(Object_140D18F60_1* pArg1)
{
    int nLocal1 = StatsGetCurrentStat((UNIT*)pArg1->p00->p00, 14, 0);
    void* pLocal2 = UnitGetClient((UNIT*)pArg1->p00->p00);
    sub_0000000140C79870(pLocal2, 42, 9, nLocal1, -1, 0);
}
