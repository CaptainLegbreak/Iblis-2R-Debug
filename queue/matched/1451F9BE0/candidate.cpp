// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451F9BE0;
struct Object_1451F9BE0_1;
struct Object_1451F9BE0_1
{
    void* _unk0x00[2];
};
struct Object_1451F9BE0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

extern char g_000000014939EF08[];   // 0x000000014939EF08
void* sub_00000001451FAE50(void*);   // 0x00000001451FAE50
void* sub_00000001451FB630(void*);   // 0x00000001451FB630
void* sub_00000001451FBE20(void*);   // 0x00000001451FBE20
void sub_00000001451FC160(void*);   // 0x00000001451FC160
void* sub_00000001451FC4B0(void*, void*);   // 0x00000001451FC4B0

// 0x00000001451F9BE0
void* sub_00000001451F9BE0(Object_1451F9BE0* pArg1)
{
    sub_00000001451FBE20(pArg1);
    pArg1->p00 = g_000000014939EF08;
    sub_00000001451FB630(&pArg1->n08);
    Object_1451F9BE0_1 tLocal1;
    sub_00000001451FC4B0(&pArg1->n08, sub_00000001451FAE50(&tLocal1));
    sub_00000001451FC160(&tLocal1);
    return pArg1;
}
