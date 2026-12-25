// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct D2DataTablesStrc;
struct Element_140505520;
struct UNIT;
struct Object_143F7F990;
struct Object_143F7F990_1;
struct Object_143F7F990_2;
struct Object_143F7F990_3;
struct Object_143F7F990_4;
struct Object_143F7F990
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_143F7F990_1
{
    char _unk0x00[0x168];
    void* p168;                         // 0x168
};
struct Object_143F7F990_2
{
    short n00;                          // 0x00
};
struct Object_143F7F990_3
{
    char _unk0x00[0x1258];
    unsigned char n1258;                // 0x1258
};
struct Object_143F7F990_4
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};

struct Vector_140505520
{
    Element_140505520& operator[](unsigned long long);   // 0x0000000140505520
    void* _unk0x00[1];
};
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590

// 0x0000000143F7F990
int sub_0000000143F7F990(Object_143F7F990_1* pArg1, Object_143F7F990_2* pArg2)
{
    Object_143F7F990_3* pLocal1 = (Object_143F7F990_3*)DataTablesGetInstance(((Object_143F7F990*)GetGlobalInitParams())->n9CF);
    int nLocal2 = StatsGetCurrentStat((UNIT*)pArg1->p168, pArg2->n00, 0);
    void* pLocal3 = &pLocal1->n1258;
    nLocal2 >>= ((Object_143F7F990_4*)&((Vector_140505520*)pLocal3)->operator[]((long long)pArg2->n00))->n14;
    return nLocal2;
}
