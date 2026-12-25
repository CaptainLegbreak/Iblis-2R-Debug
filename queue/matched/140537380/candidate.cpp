// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140537380;
struct Object_140537380_1;
struct Object_140537380_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140537380
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

extern void* g_0000000149DC7280;   // 0x0000000149DC7280
void* sub_0000000140348910(void*);   // 0x0000000140348910
void* sub_00000001436F0930(void*);   // 0x00000001436F0930

// 0x0000000140537380
void sub_0000000140537380()
{
    Object_140537380 tLocal1;
    sub_00000001436F0930(&tLocal1);
    Object_140537380_1 tLocal2;
    tLocal2.n00 = tLocal1.n00;
    tLocal2.n04 = tLocal1.n04;
    void* pLocal3 = sub_0000000140348910((void*)*(long long*)&tLocal2);
    g_0000000149DC7280 = pLocal3;
}
