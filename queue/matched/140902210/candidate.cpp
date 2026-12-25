// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140902210;
struct Object_140902210_1;
struct Object_140902210
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_140902210_1
{
    long long _unk0x00[3];
};

void sub_0000000140902C30(int*, void*);   // 0x0000000140902C30

// 0x0000000140902210
void* sub_0000000140902210(Object_140902210* pArg1, unsigned long long nArg2)
{
    if (nArg2 >= (unsigned long long)pArg1->n00)
    {
        sub_0000000140902C30((int*)pArg1, (void*)nArg2);
    }
    return (Object_140902210_1*)pArg1->p08 + (nArg2);
}
