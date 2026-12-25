// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EF8210;
struct sub_000000014033A950_Object;
struct Object_142EF8D80;
struct Object_142EF8D80_1;
struct Object_142EF8D80_2;
struct Object_142EF8D80_1
{
    long long _unk0x00[9];
};
struct Object_142EF8D80_2
{
    long long _unk0x00[9];
};
struct Object_142EF8D80
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x4F];
    Object_142EF8D80_1 a50[3];
    Object_142EF8D80_2 a128[9];
    char _unk0x3B0[0xD];
    unsigned char n3BD;                 // 0x3BD
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000142EF8210(Object_142EF8210*);   // 0x0000000142EF8210

// 0x0000000142EF8D80
void sub_0000000142EF8D80(Object_142EF8D80* pArg1)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n00);
    int nLocal2 = 0;
    for (; (unsigned int)nLocal2 < 3; ++nLocal2)
    {
        sub_0000000142EF8210((Object_142EF8210*)(&pArg1->a50[nLocal2]));
        if (pArg1->n3BD)
        {
            sub_0000000142EF8210((Object_142EF8210*)(&pArg1->a128[nLocal2]));
        }
    }
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
}
