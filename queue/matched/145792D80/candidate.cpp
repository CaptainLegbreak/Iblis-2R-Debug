// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145792D80;
struct Object_145792D80
{
    void* _unk0x00[2];
};

void sub_0000000145793B40(void*, void*, void*);   // 0x0000000145793B40
void* sub_0000000145794020(void*, void*, void*);   // 0x0000000145794020
void sub_0000000145794F80(void*);   // 0x0000000145794F80

// 0x0000000145792D80
void* sub_0000000145792D80(void* pArg1, void* pArg2, void* pArg3)
{
    Object_145792D80 tLocal1;
    sub_0000000145793B40(pArg1, sub_0000000145794020(&tLocal1, pArg2, pArg3), 0);
    sub_0000000145794F80(&tLocal1);
    return pArg1;
}
