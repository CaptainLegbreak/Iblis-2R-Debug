// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14047A0B0;
struct Object_14047A0B0_1;
struct Object_14047A0B0_2;
struct Object_14047A0B0_2
{
    void* _unk0x00[4];
};
struct Object_14047A0B0_1
{
    void* _unk0x00[2];
};
struct Object_14047A0B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
};

void sub_000000014041E940(void*, void*);   // 0x000000014041E940
void* sub_0000000140472550(void*, void*);   // 0x0000000140472550
void* sub_00000001404744D0(void*, void*);   // 0x00000001404744D0
void* sub_0000000140476AE0(void*, void*);   // 0x0000000140476AE0
void sub_00000001404771C0(void*);   // 0x00000001404771C0
void sub_0000000141999CF0(void*, void*, unsigned char);   // 0x0000000141999CF0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014047A0B0
void sub_000000014047A0B0(Object_14047A0B0* pArg1, unsigned char nArg2)
{
    sub_000000014041E940(pArg1, &pArg1->n00);
    Object_14047A0B0_1 tLocal1;
    void* pLocal2;
    sub_0000000140472550(&tLocal1, sub_00000001404744D0(&pLocal2, pArg1));
    void* pLocal3 = pArg1->p10;
    Object_14047A0B0_2 tLocal4;
    Object_14047A0B0_2* pLocal5 = &tLocal4;
    void* pLocal6 = sub_0000000140476AE0(pLocal5, pArg1);
    sub_0000000141999CF0(pLocal3, pLocal6, nArg2);
    sub_00000001404771C0(&tLocal1);
}
