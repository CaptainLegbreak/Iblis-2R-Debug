// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A5ADE0;
struct Object_145A5ADE0
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x58];
    unsigned char n80;                  // 0x80
};

void sub_000000014088BEE0(void*, void*);   // 0x000000014088BEE0
void* sub_0000000143932740(void*, void*);   // 0x0000000143932740

// 0x0000000145A5ADE0
void sub_0000000145A5ADE0(Object_145A5ADE0* pArg1, void* pArg2)
{
    if (pArg1->n80)
    {
        void* pLocal1 = pArg1;
        sub_000000014088BEE0(pLocal1, pArg2);
        return;
    }
    sub_0000000143932740(pArg1->p20, pArg2);
}
