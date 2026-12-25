// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145175E00;
struct Object_145175E00_1;
struct Object_145175E00
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_145175E00_1
{
    void* _unk0x00[2];
};

void* sub_0000000145179050(void*);   // 0x0000000145179050
void sub_000000014517B5A0(void*);   // 0x000000014517B5A0
void sub_000000014517BBB0(void*, void*);   // 0x000000014517BBB0
bool sub_000000014517BE70(void*);   // 0x000000014517BE70
void sub_000000014517C090(void*);   // 0x000000014517C090

// 0x0000000145175E00
void sub_0000000145175E00(Object_145175E00* pArg1)
{
    if (!sub_000000014517BE70(&pArg1->n28))
    {
        Object_145175E00_1 tLocal1;
        sub_000000014517BBB0(&pArg1->n28, sub_0000000145179050(&tLocal1));
        sub_000000014517B5A0(&tLocal1);
    }
    sub_000000014517C090(&pArg1->n28);
}
