// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143926620;
struct Object_143926620_1;
struct Object_143926620
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143926620_1
{
    unsigned char n00;                  // 0x00
};

void* sub_000000014088C800(void*);   // 0x000000014088C800
void* Library_143834350(void*, void*);   // 0x0000000143834350
// iblis: differs a member of the C++ library whose name can't be written here
void sub_00000001439267A0(void*, unsigned char);   // 0x00000001439267A0

// 0x0000000143926620
void sub_0000000143926620(Object_143926620* pArg1, void* pArg2, int nArg3)
{
    int nLocal1 = (int)(long long)sub_000000014088C800(&pArg1->n08);
    int nLocal2 = 0;
    for (; nLocal2 < nLocal1; ++nLocal2)
    {
        sub_00000001439267A0(pArg2, ((Object_143926620_1*)Library_143834350(&pArg1->n08, (void*)(long long)nLocal2))->n00);
    }
}
