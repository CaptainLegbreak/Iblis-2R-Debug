// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_145343D90)(void*);
struct Object_145343D90;
struct Object_145343D90_1;
struct Object_145343D90_2;
struct Object_145343D90_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_145343D90_1
{
    char _unk0x00[0x8];
    Fn_145343D90 p08;                       // 0x08
};
struct Object_145343D90
{
    int n00;                                // 0x00
    int _unk0x04;
};

void* sub_0000000145344BA0(void*, void*, int);   // 0x0000000145344BA0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000145343D90
int sub_0000000145343D90(Object_145343D90_1* pArg1, int nArg2)
{
    Object_145343D90 tLocal1;
    tLocal1.n00 = nArg2;
    return ((Object_145343D90_2*)sub_0000000145344BA0(pArg1, (void*)*(long long*)&tLocal1, pArg1->p08((void*)*(long long*)&tLocal1)))->n08;
}
