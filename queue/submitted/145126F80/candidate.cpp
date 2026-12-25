// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145126F80;
struct Object_145126F80_1;
struct Object_145126F80_1
{
    void* _unk0x00[2];
};
struct Object_145126F80
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void* sub_000000014512B6D0(void*, void*, void*);   // 0x000000014512B6D0
void* sub_000000014512C7C0(void*, void*);   // 0x000000014512C7C0
void sub_000000014512CEB0(void*);   // 0x000000014512CEB0
void* sub_000000014512D100(void*, void*);   // 0x000000014512D100
void* sub_000000014512D620(void*, void*);   // 0x000000014512D620
bool sub_000000014512D860(void*);   // 0x000000014512D860

// 0x0000000145126F80
void* sub_0000000145126F80(Object_145126F80* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    void* pLocal1 = &pArg1->n18;
    void* pLocal2 = sub_000000014512D620(pLocal1, pArg3);
    if (!sub_000000014512D860(pLocal2))
    {
        Object_145126F80_1 tLocal3;
        sub_000000014512D100(pLocal2, sub_000000014512B6D0(&tLocal3, pArg3, &nArg4));
        sub_000000014512CEB0(&tLocal3);
    }
    sub_000000014512C7C0(pArg2, pLocal2);
    return pArg2;
}
