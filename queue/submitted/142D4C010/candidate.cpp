// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D532D0_1;
struct sub_000000014033A950_Object;
struct Object_142D4C010;
struct Object_142D4C010
{
    unsigned char n00;                  // 0x00
};

extern Object_142D532D0_1* g_000000014AFCD938;   // 0x000000014AFCD938
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
bool sub_0000000142D53220(void*);   // 0x0000000142D53220

// 0x0000000142D4C010
bool sub_0000000142D4C010(Object_142D4C010* pArg1)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n00);
    bool nLocal2 = g_000000014AFCD938 && !sub_0000000142D53220(g_000000014AFCD938);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return (bool)nLocal2;
}
