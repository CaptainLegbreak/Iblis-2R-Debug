// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EB4E50;
struct Object_142EB4E50_1;
struct Object_142EB4E50_1
{
    void* _unk0x00[2];
};
struct Object_142EB4E50
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x1B8];
    unsigned char n1C8;                     // 0x1C8
};

void sub_00000001412C7770(void*);   // 0x00000001412C7770
void* sub_000000014144DC90(void*, void*);   // 0x000000014144DC90
void* sub_0000000142B13AC0(void*, void*);   // 0x0000000142B13AC0
void sub_0000000142EB7860(void*);   // 0x0000000142EB7860
void sub_0000000142EB78C0(void*);   // 0x0000000142EB78C0
void* sub_0000000142EB7C10(void*, void*);   // 0x0000000142EB7C10
void* sub_0000000142EB7CE0(void*, void*);   // 0x0000000142EB7CE0

// 0x0000000142EB4E50
void sub_0000000142EB4E50(Object_142EB4E50* pArg1)
{
    if (pArg1->p00)
    {
        void* pLocal1;
        sub_0000000142EB78C0(*(void**)sub_0000000142EB7CE0(&pLocal1, pArg1));
        pArg1->p00 = nullptr;
    }
    if (pArg1->p08)
    {
        Object_142EB4E50_1 tLocal2;
        sub_0000000142EB7860(*(void**)sub_0000000142EB7C10(&tLocal2, pArg1));
        pArg1->p08 = nullptr;
    }
    void* pLocal3;
    sub_000000014144DC90(&pLocal3, nullptr);
    sub_0000000142B13AC0(&pArg1->n1C8, &pLocal3);
    sub_00000001412C7770(&pLocal3);
}
