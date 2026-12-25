// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145175EE0;
struct Object_145175EE0_1;
struct Object_145175EE0
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_145175EE0_1
{
    void* _unk0x00[2];
};

void* sub_0000000145178F80(void*);   // 0x0000000145178F80
void sub_000000014517B560(void*);   // 0x000000014517B560
void sub_000000014517BB50(void*, void*);   // 0x000000014517BB50
bool sub_000000014517BE30(void*);   // 0x000000014517BE30
void sub_000000014517C070(void*);   // 0x000000014517C070

// 0x0000000145175EE0
void sub_0000000145175EE0(Object_145175EE0* pArg1)
{
    if (!sub_000000014517BE30(&pArg1->n48))
    {
        Object_145175EE0_1 tLocal1;
        sub_000000014517BB50(&pArg1->n48, sub_0000000145178F80(&tLocal1));
        sub_000000014517B560(&tLocal1);
    }
    sub_000000014517C070(&pArg1->n48);
}
