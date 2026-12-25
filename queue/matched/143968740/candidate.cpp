// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143968740;
struct Object_143968740_1;
struct Object_143968740_2;
struct Object_143968740_3;
struct Object_143968740
{
    void* _unk0x00[3];
};
struct Object_143968740_1
{
    void* _unk0x00[3];
};
struct Object_143968740_2
{
    unsigned char n00;                  // 0x00
};
struct Object_143968740_3
{
    unsigned char n00;                  // 0x00
};

void sub_0000000143968800(void*, void*, unsigned char);   // 0x0000000143968800
void* sub_000000014396C640(void*, void*);   // 0x000000014396C640
void sub_000000014396CA60(void*);   // 0x000000014396CA60

// 0x0000000143968740
void sub_0000000143968740(void* pArg1, void* pArg2)
{
    Object_143968740_2 tLocal6 = {};
    Object_143968740 tLocal2;
    void* pLocal1 = &tLocal2;
    Object_143968740_1 tLocal4;
    void* pLocal3 = &tLocal4;
    sub_0000000143968800(sub_000000014396C640(pLocal3, pArg1), &((Object_143968740_3*)sub_000000014396C640(pLocal1, pArg2))->n00, tLocal6.n00);
    sub_000000014396CA60(pArg1);
    sub_000000014396CA60(pArg2);
}
