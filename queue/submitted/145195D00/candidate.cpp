// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145195D00;
struct Object_145195D00
{
    char _unk0x00[0x1B8];
    void* p1B8;                             // 0x1B8
    unsigned char n1C0;                     // 0x1C0
};

int sub_0000000145039C00();   // 0x0000000145039C00
void* sub_000000014518DC20(void*, void*);   // 0x000000014518DC20
void* sub_000000014518F790(void*, void*);   // 0x000000014518F790
bool sub_000000014519DD80(void*);   // 0x000000014519DD80

// 0x0000000145195D00
unsigned char sub_0000000145195D00(Object_145195D00** pArg1)
{
    int nLocal1 = sub_0000000145039C00();
    void* pLocal2;
    void* pLocal3 = sub_000000014518F790(&pLocal2, &nLocal1);
    void* pLocal4 = &(*pArg1)->n1C0;
    sub_000000014518DC20(pLocal4, pLocal3);
    if (sub_000000014519DD80(&(*pArg1)->n1C0))
    {
        (*pArg1)->p1B8 = nullptr;
        return 0;
    }
    return 1;
}
