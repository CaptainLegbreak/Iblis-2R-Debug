// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14396F590;
struct Object_14396F590_1;
struct Object_14396F590
{
    void* p00;                          // 0x00
};
struct Object_14396F590_1
{
    char _unk0x00[0x110];
    unsigned char n110;                 // 0x110
};

void* sub_000000014396CFA0(void*, void*);   // 0x000000014396CFA0
void* sub_000000014396FFC0(void*);   // 0x000000014396FFC0

// 0x000000014396F590
void* sub_000000014396F590(Object_14396F590_1* pArg1, int nArg2)
{
    return ((Object_14396F590*)sub_000000014396CFA0(&pArg1->n110, (void*)((unsigned long long)(long long)nArg2 % (unsigned long long)sub_000000014396FFC0(&pArg1->n110))))->p00;
}
