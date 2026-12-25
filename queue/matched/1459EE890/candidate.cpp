// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1459EE890;
struct Object_1459EE890_1;
struct Object_1459EE890_2;
struct Object_1459EE890_2
{
    void* _unk0x00[14];
};
struct Object_1459EE890_1
{
    char _unk0x00[0x18];
};
struct Object_1459EE890
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
};

void* sub_00000001459EE140(void*);   // 0x00000001459EE140
void sub_00000001459EE170(void*);   // 0x00000001459EE170
void sub_00000001459EE2B0(void*, void*, void*);   // 0x00000001459EE2B0
void sub_00000001459EE340(void*, void*);   // 0x00000001459EE340

// 0x00000001459EE890
void sub_00000001459EE890(Object_1459EE890* pArg1, void* pArg2)
{
    Object_1459EE890* pLocal1 = pArg1;
    Object_1459EE890_1 tLocal2;
    sub_00000001459EE340(pLocal1, &tLocal2);
    Object_1459EE890_2 tLocal3;
    sub_00000001459EE140(&tLocal3);
    sub_00000001459EE170(&tLocal3);
    sub_00000001459EE2B0(&tLocal3, &pArg1->nB0, (void*)64);
    sub_00000001459EE2B0(&tLocal3, &tLocal2, (void*)20);
    sub_00000001459EE340(&tLocal3, pArg2);
}
