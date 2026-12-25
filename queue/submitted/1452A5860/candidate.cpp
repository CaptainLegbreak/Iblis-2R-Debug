// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452A5860;
struct Object_1452A5860_1;
struct Object_1452A5860_2;
struct Object_1452A5860_2
{
    virtual void Slot0();
    virtual void Slot1();
};
struct Object_1452A5860_1
{
    char _unk0x00[0x30];
    Object_1452A5860_2 t30;                 // 0x30
    char _unk0x38[0x30];
    unsigned char n68;                      // 0x68
};
struct Object_1452A5860
{
    char _unk0x00[0x38];
};

void* sub_0000000143CB8920(void*);   // 0x0000000143CB8920
void sub_0000000143CB8AE0(void*, void*, void*);   // 0x0000000143CB8AE0
void* sub_00000001452A9450(void*, void*);   // 0x00000001452A9450
void* sub_00000001453C7260(void*);   // 0x00000001453C7260
void sub_00000001453C72B0(void*);   // 0x00000001453C72B0

// 0x00000001452A5860
void sub_00000001452A5860(Object_1452A5860_1* pArg1, void* pArg2, void* pArg3)
{
    Object_1452A5860 tLocal1;
    sub_00000001453C7260(&tLocal1);
    void* pLocal2;
    sub_0000000143CB8920(&pLocal2);
    sub_0000000143CB8AE0(pArg3, &pLocal2, &tLocal1);
    sub_00000001453C72B0(&tLocal1);
    sub_00000001452A9450(&pArg1->n68, pArg2);
    (&pArg1->t30)->Slot1();
}
