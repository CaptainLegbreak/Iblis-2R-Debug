// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14527EBE0;
struct Object_14527EBE0_1;
struct Object_14527EBE0_1
{
    void* _unk0x00[3];
};
struct Object_14527EBE0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014527FF50(void*);   // 0x000000014527FF50
void sub_0000000145281D50(void*);   // 0x0000000145281D50
void* sub_0000000145282200(void*, void*);   // 0x0000000145282200
void* sub_0000000145282550(void*, void*);   // 0x0000000145282550
bool sub_0000000145282A00(void*);   // 0x0000000145282A00
void* sub_0000000145282AC0(void*);   // 0x0000000145282AC0
void* sub_0000000145284790(void*, void*);   // 0x0000000145284790
void* sub_00000001452899D0(void*);   // 0x00000001452899D0
void sub_0000000145289E30(void*, void*);   // 0x0000000145289E30

// 0x000000014527EBE0
void sub_000000014527EBE0(Object_14527EBE0* pArg1, Buffer* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n18;
    void* pLocal2 = sub_0000000145282550(pLocal1, pArg2);
    if (!sub_0000000145282A00(pLocal2))
    {
        Object_14527EBE0_1 tLocal3;
        sub_0000000145282200(pLocal2, sub_000000014527FF50(&tLocal3));
        sub_0000000145281D50(&tLocal3);
        Object_14527EBE0* pLocal4 = pArg1;
        void* pLocal5 = sub_00000001452899D0(pLocal2);
        sub_0000000145289E30(pLocal4, &pLocal5);
    }
    void* pLocal6 = sub_0000000145282AC0(pLocal2);
    sub_0000000145284790(pLocal6, pArg3);
    FreeBuffer(*pArg2);
}
