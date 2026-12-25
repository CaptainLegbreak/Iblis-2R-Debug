// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14034BFD0;
struct Object_14034BFD0
{
    unsigned char n00;                  // 0x00
};

bool sub_000000014034AAB0(void*);   // 0x000000014034AAB0
void sub_000000014034CBD0(void*, void*);   // 0x000000014034CBD0
void* sub_0000000140352DF0(void*);   // 0x0000000140352DF0
void sub_0000000140355020(void*);   // 0x0000000140355020

// 0x000000014034BFD0
void* sub_000000014034BFD0(Object_14034BFD0* pArg1, unsigned char nArg2)
{
    sub_0000000140355020(&pArg1->n00);
    if (!sub_000000014034AAB0(&nArg2))
    {
        sub_000000014034CBD0(&pArg1->n00, sub_0000000140352DF0(&nArg2));
    }
    return pArg1;
}
