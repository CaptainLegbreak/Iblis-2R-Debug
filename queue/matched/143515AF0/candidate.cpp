// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143515310;
struct Object_143515AF0;
struct Object_143515AF0
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000143515310(Object_143515310*, int);   // 0x0000000143515310

// 0x0000000143515AF0
void* sub_0000000143515AF0(Object_143515AF0* pArg1)
{
    if (pArg1->n00 + 1 > pArg1->n10)
    {
        sub_0000000143515310((Object_143515310*)pArg1, pArg1->n00 + 1);
    }
    void* pLocal1 = sub_0000000140335550((void*)8, &((void**)pArg1->p08)[pArg1->n00++]);
    return pLocal1;
}
