// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143511B70;
struct Object_143511B70
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};

void sub_00000001435151F0(void*, void*);   // 0x00000001435151F0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143511B70
void* sub_0000000143511B70(Object_143511B70* pArg1, unsigned long long index)
{
    if (index >= (unsigned long long)pArg1->n00)
    {
        sub_00000001435151F0(pArg1, (void*)index);
    }
    return (void**)pArg1->p08 + (index);
}
