// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145323720;
struct Object_145323720_1;
struct Object_145323720_2;
struct Object_145323720_3;
struct Object_145323720_3
{
    char _unk0x00[0x28];
};
struct Object_145323720_2
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
};
struct Object_145323720_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3F];
    Object_145323720_2* p40;                // 0x40
};
struct Object_145323720
{
    char _unk0x00[0x50];
};

void sub_0000000143E010C0(void*);   // 0x0000000143E010C0
void* sub_00000001452A8FD0(void*);   // 0x00000001452A8FD0
void* sub_0000000145322BF0(void*);   // 0x0000000145322BF0
void sub_00000001453232F0(void*);   // 0x00000001453232F0
void* sub_00000001453235F0(void*);   // 0x00000001453235F0
void* sub_00000001453251C0(void*);   // 0x00000001453251C0
void* sub_0000000145326260(void*, void*);   // 0x0000000145326260
void* sub_00000001453263D0(void*, void*, void*);   // 0x00000001453263D0
void sub_0000000145642250(void*, void*, void*);   // 0x0000000145642250

// 0x0000000145323720
void sub_0000000145323720(Object_145323720_1* pArg1, void* pArg2, void* pArg3)
{
    Object_145323720 tLocal1;
    sub_0000000145322BF0(&tLocal1);
    sub_0000000145326260(&tLocal1, sub_00000001453251C0(&pArg1->n00));
    sub_00000001453263D0(&tLocal1, pArg2, pArg3);
    void* pLocal2 = sub_00000001453235F0(&pArg1->p40->nA0);
    Object_145323720_3 tLocal3;
    sub_00000001452A8FD0(&tLocal3);
    sub_0000000145642250(pLocal2, &tLocal1, &tLocal3);
    sub_0000000143E010C0(&tLocal3);
    sub_00000001453232F0(&tLocal1);
}
