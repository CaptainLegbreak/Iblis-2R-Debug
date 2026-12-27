// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143794CB0)(void*);
struct Object_143794CB0;
struct Object_143794CB0_1;
struct Object_143794CB0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143794CB0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

extern Fn_143794CB0 g_0000000149AEEF30;   // 0x0000000149AEEF30
void* sub_00000001437AA8D0(void*);   // 0x00000001437AA8D0

// 0x0000000143794CB0
unsigned long long sub_0000000143794CB0()
{
    Object_143794CB0 ft;
    g_0000000149AEEF30(&ft);
    Object_143794CB0_1 i;
    i.n04 = ft.n04;
    i.n00 = ft.n00;
    void* pLocal3 = sub_00000001437AA8D0((void*)*(long long*)&i);
    return (unsigned long long)pLocal3;
}
