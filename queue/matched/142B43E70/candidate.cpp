// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B43E70;
struct Object_142B43E70_1;
struct Object_142B45160;
struct Object_142B43E70_1
{
    char _unk0x00[0x950];
    unsigned char n950;                     // 0x950
};
struct Object_142B43E70
{
    char _unk0x00[0x90];
};
struct Object_142B45160
{
    unsigned char n00;                      // 0x00
};

void sub_00000001406E4A20(void*);   // 0x00000001406E4A20
float sub_0000000140A18BF0(void*);   // 0x0000000140A18BF0
void* sub_0000000142B45160(Object_142B45160*);   // 0x0000000142B45160
void sub_0000000142B599E0(void*, void*);   // 0x0000000142B599E0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000143096F40(void*, void*, void*, int, void*);   // 0x0000000143096F40

// 0x0000000142B43E70
void sub_0000000142B43E70(Object_142B43E70_1** pArg1, void* pArg2)
{
    Object_142B43E70 tLocal1;
    sub_0000000140A18BF0(&tLocal1);
    void* pLocal2 = sub_0000000142B45160((Object_142B45160*)sub_0000000142B78350());
    void* pLocal3;
    sub_0000000143096F40(pLocal2, &pLocal3, pArg2, 1, &tLocal1);
    void* pLocal4 = &pLocal3;
    void* pLocal5 = &(*pArg1)->n950;
    sub_0000000142B599E0(pLocal5, pLocal4);
    sub_00000001406E4A20(&pLocal3);
}
