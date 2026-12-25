// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442C2350;
struct Object_1442C2350_1;
struct Object_1442C2350_2;
struct Object_1442C2350_3;
struct Object_1442C2350_3
{
    char _unk0x00[0x7E];
    unsigned char n7E;                      // 0x7E
};
struct Object_1442C2350_2
{
    char _unk0x00[0x1168];
    Object_1442C2350_3* p1168;              // 0x1168
};
struct Object_1442C2350_1
{
    char _unk0x00[0x3];
};
struct Object_1442C2350
{
    char _unk0x00[0x1C8];
    Object_1442C2350_1* p1C8;               // 0x1C8
};

extern Object_1442C2350_1 g_0000000148A30C58[];   // 0x0000000148A30C58
int sub_00000001442C2300(void*);   // 0x00000001442C2300

// 0x00000001442C2350
void sub_00000001442C2350(Object_1442C2350_2* pArg1, Object_1442C2350* pArg2)
{
    pArg2->p1C8 = sub_00000001442C2300(pArg1) ? &g_0000000148A30C58[0] : (Object_1442C2350_1*)(&pArg1->p1168->n7E);
}
