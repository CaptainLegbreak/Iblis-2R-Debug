// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14107D680;
struct Object_14107D680_1;
struct Object_14107D680_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_14107D680
{
    void* _unk0x00[4];
};

void* sub_000000014105C2D0(void*);   // 0x000000014105C2D0
void* sub_0000000141065480(void*, void*);   // 0x0000000141065480
void sub_0000000141067F00(void*);   // 0x0000000141067F00
void* sub_0000000141068F50(void*, void*);   // 0x0000000141068F50
void* sub_0000000141069BB0(void*, void*);   // 0x0000000141069BB0
void* sub_0000000141077900(void*);   // 0x0000000141077900
void sub_000000014107B960(void*);   // 0x000000014107B960

// 0x000000014107D680
void sub_000000014107D680(Object_14107D680_1* pArg1, void* pArg2)
{
    Object_14107D680 tLocal1;
    sub_0000000141065480(&tLocal1, sub_000000014105C2D0(sub_0000000141077900(&pArg1->n48)));
    void* pLocal2 = sub_000000014105C2D0(&tLocal1);
    void* pLocal3 = &pArg1->n48;
    sub_0000000141068F50(sub_0000000141069BB0(pLocal3, pArg2), pLocal2);
    sub_000000014107B960(&pArg1->n48);
    sub_0000000141067F00(&tLocal1);
}
