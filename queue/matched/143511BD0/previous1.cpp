// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143511BD0;
struct Object_143511BD0_1;
struct Object_143511BD0
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_143511BD0_1
{
    void* _unk0x00[2];
};

void sub_0000000143515280(void*, void*);   // 0x0000000143515280

// 0x0000000143511BD0
void* sub_0000000143511BD0(Object_143511BD0* pArg1, unsigned long long nArg2)
{
    if (nArg2 >= (unsigned long long)pArg1->n00)
    {
        sub_0000000143515280(pArg1, (void*)nArg2);
    }
    return (Object_143511BD0_1*)pArg1->p08 + (nArg2);
}
