// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14516E360;
struct Object_1452843D0;
struct Object_1452843D0_1;
struct Object_1452843D0
{
    long long _unk0x00[7];
};
struct Object_1452843D0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

float sub_0000000145157E50(void*);   // 0x0000000145157E50
void* sub_000000014515E7B0(void*, void*);   // 0x000000014515E7B0
unsigned short sub_000000014516E360(Object_14516E360*);   // 0x000000014516E360
void* sub_0000000145286D20(void*);   // 0x0000000145286D20

// 0x00000001452843D0
int sub_00000001452843D0(Object_1452843D0_1* pArg1)
{
    Object_1452843D0 tLocal2;
    unsigned short nLocal1 = sub_000000014516E360((Object_14516E360*)sub_000000014515E7B0(&tLocal2, sub_0000000145286D20(&pArg1->n08)));
    sub_0000000145157E50(&tLocal2);
    return nLocal1;
}
