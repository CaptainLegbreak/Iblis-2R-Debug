// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E76E50;
struct Object_142E76E50_1;
struct Object_142E76E50_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_142E76E50
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

void* sub_0000000142E76D10(void*);   // 0x0000000142E76D10
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142E76E50
void* sub_0000000142E76E50(void* pArg1)
{
    Object_142E76E50* pLocal1 = (Object_142E76E50*)sub_0000000142E76D10(pArg1);
    Object_142E76E50_1 tLocal2;
    tLocal2.n00 = (int)pLocal1->f00;
    tLocal2.n04 = (int)pLocal1->f04;
    return (void*)*(long long*)&tLocal2;
}
