// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142960450;
struct Object_14298B480;
struct Object_142960450
{
    char _unk0x00[0x298];
    int n298;                               // 0x298
};
struct Object_14298B480
{
    void* _unk0x00[17];
};
struct sub_000000014298AF60_Arg
{
    sub_000000014298AF60_Arg();   // 0x000000014298AF60
    // iblis: differs a constructor: the object is a temporary of the statement
    ~sub_000000014298AF60_Arg();   // 0x000000014298B480
    // iblis: differs the destructor of that temporary
    void* _unk0x00[17];
};

void sub_000000014298B480(Object_14298B480*);   // 0x000000014298B480
void* sub_000000014298B660(void*, int);   // 0x000000014298B660
void* sub_000000014298D5C0(void*);   // 0x000000014298D5C0
void sub_000000014298DDF0(void*, void*);   // 0x000000014298DDF0

// 0x0000000142960450
void* sub_0000000142960450(Object_142960450* pArg1, int nArg2)
{
    for (int nLocal1 = 0; nLocal1 < pArg1->n298; ++nLocal1)
    {
        void* pLocal2;
        if (*(int*)(pLocal2 = &pArg1->n298, sub_000000014298B660(pLocal2, nLocal1)) == nArg2)
        {
            void* pLocal3 = &pArg1->n298;
            return sub_000000014298B660(pLocal3, nLocal1);
        }
    }
    void* pLocal4 = &pArg1->n298;
    sub_000000014298DDF0(pLocal4, (void*)&static_cast<const sub_000000014298AF60_Arg&>(sub_000000014298AF60_Arg()));
    int* pLocal6 = (int*)sub_000000014298D5C0(&pArg1->n298);
    *pLocal6 = nArg2;
    return pLocal6;
}
