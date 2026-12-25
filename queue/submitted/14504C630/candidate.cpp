// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14504C630;
struct Object_14504C630_1;
struct Object_14504C630_1
{
    Object_14504C630_1* p00;                // 0x00
    Object_14504C630_1* p08;                // 0x08
    Object_14504C630_1* p10;                // 0x10
};
struct Object_14504C630
{
    char _unk0x00[0x8];
    Object_14504C630_1* p08;                // 0x08
    void* p10;                              // 0x10
};

void sub_0000000145046820(void*, void*, void*);   // 0x0000000145046820
void* sub_000000014504ACC0(void*);   // 0x000000014504ACC0
void* sub_000000014504AD80(void*);   // 0x000000014504AD80
void sub_000000014504B4D0(void*, void*);   // 0x000000014504B4D0

// 0x000000014504C630
void sub_000000014504C630(void* pArg1)
{
    Object_14504C630* pLocal1 = (Object_14504C630*)sub_000000014504ACC0(pArg1);
    sub_000000014504B4D0(pLocal1, nullptr);
    Object_14504C630_1* pLocal2 = pLocal1->p08;
    Object_14504C630_1* pLocal3 = pLocal2->p08;
    void* pLocal4 = sub_000000014504AD80(pArg1);
    sub_0000000145046820(pLocal1, pLocal4, pLocal3);
    pLocal2->p08 = pLocal2;
    pLocal2->p00 = pLocal2;
    pLocal2->p10 = pLocal2;
    pLocal1->p10 = nullptr;
}
