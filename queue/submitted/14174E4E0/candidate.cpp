// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14174E4E0;
struct Object_14174E4E0_1;
struct Object_14174E4E0_1
{
    char _unk0x00[0x60];
};
struct Object_14174E4E0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
float sub_00000001412CDFA0(void*);   // 0x00000001412CDFA0
void* sub_00000001413D16C0(void*);   // 0x00000001413D16C0
void* sub_0000000141756FE0(void*);   // 0x0000000141756FE0
void* sub_000000014177E8C0(void*, void*);   // 0x000000014177E8C0
void* sub_00000001417983F0(void*, void*);   // 0x00000001417983F0

// 0x000000014174E4E0
void sub_000000014174E4E0(Object_14174E4E0* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n48;
    Object_14174E4E0_1 tLocal2;
    sub_00000001417983F0(pLocal1, sub_000000014177E8C0(&tLocal2, sub_0000000141756FE0(pArg3)));
    sub_00000001412CDFA0(&tLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    sub_00000001413D16C0(&pArg1->n48);
}
