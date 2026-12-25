// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14087BD60;
struct Object_14087BD60_1;
struct Object_14087BD60
{
    char _unk0x00[0x160];
    int n160;                           // 0x160
};
struct Object_14087BD60_1
{
    int n00;                            // 0x00
};

void* sub_00000001403BE2E0(void*, void*);   // 0x00000001403BE2E0
void sub_000000014087C500(void*);   // 0x000000014087C500

// 0x000000014087BD60
void sub_000000014087BD60(Object_14087BD60* pArg1, int nArg2)
{
    int nLocal1 = 1;
    pArg1->n160 = ((Object_14087BD60_1*)sub_00000001403BE2E0(&nLocal1, &nArg2))->n00;
    sub_000000014087C500(pArg1);
}
