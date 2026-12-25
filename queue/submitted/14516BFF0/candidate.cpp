// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14516BFF0;
struct Object_14516BFF0_1;
struct sub_000000014033A950_Object;
struct Object_14516BFF0_1
{
    void* _unk0x00[2];
};
struct Object_14516BFF0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    char _unk0x20[0x60];
    unsigned char n80;                      // 0x80
    char _unk0x81[0xDF];
    unsigned char n160;                     // 0x160
    char _unk0x161[0x2F];
    unsigned char n190;                     // 0x190
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000142A1A690(void*, unsigned char);   // 0x0000000142A1A690
void Trap();   // 0x00000001450398C0
float sub_0000000145157E50(void*);   // 0x0000000145157E50
void* sub_00000001451618D0(void*, void*, void*);   // 0x00000001451618D0
void* sub_0000000145164CE0(void*, void*, void*, void*, void*);   // 0x0000000145164CE0
void* sub_00000001451679C0(void*, void*);   // 0x00000001451679C0
void sub_0000000145169480(void*);   // 0x0000000145169480
void sub_0000000145169700(void*);   // 0x0000000145169700
void* sub_0000000145169B00(void*, void*);   // 0x0000000145169B00
void* sub_0000000145169E70(void*, void*);   // 0x0000000145169E70
void* sub_000000014516A0D0(void*);   // 0x000000014516A0D0
bool sub_000000014516CF10(void*, void*);   // 0x000000014516CF10
bool sub_000000014516E4B0(void*);   // 0x000000014516E4B0
void sub_000000014516EF90(void*);   // 0x000000014516EF90

// 0x000000014516BFF0
void* sub_000000014516BFF0(Object_14516BFF0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (sub_000000014516E4B0(&pArg1->n80))
    {
        if (0 != 1)
            Trap();
        sub_00000001451679C0(pArg2, nullptr);
        sub_0000000145157E50(pArg3);
        sub_0000000145169700(pArg4);
        return pArg2;
    }
    void* pLocal1 = nullptr;
    void* pLocal2 = &pArg1->n80;
    if (!sub_000000014516CF10(pLocal2, &pLocal1))
    {
        sub_00000001451679C0(pArg2, nullptr);
        sub_0000000145157E50(pArg3);
        sub_0000000145169700(pArg4);
        return pArg2;
    }
    Object_14516BFF0_1 tLocal3;
    sub_0000000145164CE0(&tLocal3, pArg1->p10, pArg1->p18, pArg4, &pLocal1);
    sub_0000000142A1A690(pLocal1, 0);
    sub_000000014516EF90(sub_000000014516A0D0(&tLocal3));
    void* pLocal4;
    sub_0000000140339D20(&pLocal4, &pArg1->n190);
    void* pLocal5 = &pArg1->n160;
    sub_0000000145169B00(sub_0000000145169E70(pLocal5, &pLocal1), &tLocal3);
    sub_00000001451618D0(pArg2, &tLocal3, nullptr);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal4));
    sub_0000000145169480(&tLocal3);
    sub_0000000145157E50(pArg3);
    sub_0000000145169700(pArg4);
    return pArg2;
}
