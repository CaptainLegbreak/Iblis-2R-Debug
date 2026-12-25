// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406E5140;
struct Object_1406ED330;
struct Object_1406ED330
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_1406E5140
{
    char _unk0x00[0xC50];
};

void* sub_00000001406DD8F0(void*);   // 0x00000001406DD8F0
void* sub_00000001406E4440(void*, void*);   // 0x00000001406E4440
void sub_00000001406E5140(Object_1406E5140*);   // 0x00000001406E5140
void* sub_00000001406E5590(void*, void*);   // 0x00000001406E5590
void* sub_00000001406E5CE0(void*, void*);   // 0x00000001406E5CE0
void* sub_00000001406EA5F0(void*);   // 0x00000001406EA5F0
void sub_00000001406ECCC0(void*);   // 0x00000001406ECCC0

// 0x00000001406ED330
void sub_00000001406ED330(Object_1406ED330* pArg1, void* pArg2)
{
    Object_1406E5140 tLocal1;
    sub_00000001406E4440(&tLocal1, sub_00000001406DD8F0(sub_00000001406EA5F0(&pArg1->n48)));
    void* pLocal2 = sub_00000001406DD8F0(&tLocal1);
    void* pLocal3 = &pArg1->n48;
    sub_00000001406E5590(sub_00000001406E5CE0(pLocal3, pArg2), pLocal2);
    sub_00000001406ECCC0(&pArg1->n48);
    sub_00000001406E5140(&tLocal1);
}
