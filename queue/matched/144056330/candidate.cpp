// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144056330;
struct Object_144056330_1;
struct Object_144056330
{
    unsigned char n00;                  // 0x00
};
struct Object_144056330_1
{
    void* _unk0x00[2];
};

void sub_0000000144057810(void*, void*);   // 0x0000000144057810
void* sub_000000014405B2F0(void*, void*);   // 0x000000014405B2F0
void sub_000000014405B4A0(void*);   // 0x000000014405B4A0

// 0x0000000144056330
void* sub_0000000144056330(Object_144056330* pArg1, void* pArg2)
{
    sub_000000014405B4A0(&pArg1->n00);
    if (pArg2)
    {
        Object_144056330_1 tLocal1;
        sub_0000000144057810(&pArg1->n00, sub_000000014405B2F0(&tLocal1, pArg2));
    }
    return pArg1;
}
