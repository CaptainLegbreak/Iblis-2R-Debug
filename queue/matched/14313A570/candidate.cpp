// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14313A570;
struct Object_14313A570_1;
struct Object_14313A570_1
{
    void* _unk0x00[3];
};
struct Object_14313A570
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

extern char g_000000014B02A068[];   // 0x000000014B02A068
void sub_0000000142CE8850(void*);   // 0x0000000142CE8850
void sub_000000014313AA20(void*);   // 0x000000014313AA20
bool sub_000000014313BAF0(void*, void*);   // 0x000000014313BAF0
void* sub_000000014313BB70(void*);   // 0x000000014313BB70
void* sub_000000014313BBF0(void*);   // 0x000000014313BBF0
void* sub_000000014313C370(void*, void*);   // 0x000000014313C370
void sub_000000014313C3D0(void*);   // 0x000000014313C3D0
void* sub_000000014313C4C0(void*, void*);   // 0x000000014313C4C0

// 0x000000014313A570
void sub_000000014313A570(Object_14313A570* pArg1)
{
    void* pLocal1 = &pArg1->n08;
    void* pLocal2;
    sub_000000014313C370(pLocal1, &pLocal2);
    void* pLocal3;
    sub_000000014313C4C0(pLocal1, &pLocal3);
    for (; sub_000000014313BAF0(&pLocal2, &pLocal3); sub_000000014313BBF0(&pLocal2))
    {
        Object_14313A570_1 tLocal4;
        tLocal4 = *(Object_14313A570_1*)sub_000000014313BB70(&pLocal2);
        sub_000000014313AA20(&tLocal4);
    }
    sub_000000014313C3D0(g_000000014B02A068);
    sub_0000000142CE8850(&pArg1->n08);
}
