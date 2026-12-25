// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B440E0;
struct Object_142B440E0_1;
struct Object_142B45140;
struct Object_142B440E0_1
{
    char _unk0x00[0x838];
    unsigned char n838;                     // 0x838
};
struct Object_142B440E0
{
    char _unk0x00[0x90];
};
struct Object_142B45140
{
    unsigned char n00;                      // 0x00
};

float sub_0000000140A18BF0(void*);   // 0x0000000140A18BF0
void sub_00000001412C7770(void*);   // 0x00000001412C7770
void* sub_0000000142B45140(Object_142B45140*);   // 0x0000000142B45140
void sub_0000000142B598B0(void*, void*);   // 0x0000000142B598B0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void sub_0000000143094E60(void*, void*, void*, int, void*);   // 0x0000000143094E60

// 0x0000000142B440E0
void sub_0000000142B440E0(Object_142B440E0_1** pArg1, void* pArg2)
{
    Object_142B440E0 tLocal1;
    sub_0000000140A18BF0(&tLocal1);
    void* pLocal2 = sub_0000000142B45140((Object_142B45140*)sub_0000000142B78350());
    void* pLocal3;
    sub_0000000143094E60(pLocal2, &pLocal3, pArg2, 1, &tLocal1);
    void* pLocal4 = &pLocal3;
    void* pLocal5 = &(*pArg1)->n838;
    sub_0000000142B598B0(pLocal5, pLocal4);
    sub_00000001412C7770(&pLocal3);
}
