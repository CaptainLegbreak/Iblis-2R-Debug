// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144E8BA30;
struct Object_144E8BA30_1;
struct Object_144E8BA30_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};
struct Object_144E8BA30
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

extern Object_144E8BA30_1* g_000000014B89AA80;   // 0x000000014B89AA80
void* sub_0000000144E8BC50();   // 0x0000000144E8BC50
void* sub_0000000144E8C8A0();   // 0x0000000144E8C8A0
void* sub_0000000144E8D4F0();   // 0x0000000144E8D4F0
void* sub_0000000144E8E100();   // 0x0000000144E8E100
void* sub_0000000144E8ED40();   // 0x0000000144E8ED40
void* sub_0000000144EFC750();   // 0x0000000144EFC750

// 0x0000000144E8BA30
void sub_0000000144E8BA30(Object_144E8BA30* pArg1)
{
    pArg1->p18 = sub_0000000144EFC750();
    void* pLocal1 = sub_0000000144E8BC50();
    g_000000014B89AA80->p00 = pLocal1;
    void* pLocal2 = sub_0000000144E8C8A0();
    g_000000014B89AA80->p08 = pLocal2;
    void* pLocal3 = sub_0000000144E8D4F0();
    g_000000014B89AA80->p10 = pLocal3;
    void* pLocal4 = sub_0000000144E8E100();
    g_000000014B89AA80->p18 = pLocal4;
    void* pLocal5 = sub_0000000144E8ED40();
    g_000000014B89AA80->p20 = pLocal5;
    void* pLocal6 = sub_0000000144E8E100();
    g_000000014B89AA80->p28 = pLocal6;
}
