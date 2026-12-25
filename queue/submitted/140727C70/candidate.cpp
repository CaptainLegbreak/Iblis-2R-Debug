// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140727C70;
struct Object_140727C70_1;
struct Object_140727C70_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140727C70
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

// 0x0000000140727C70
void* sub_0000000140727C70(Object_140727C70_1* pArg1, float fArg2)
{
    Object_140727C70 tLocal1;
    tLocal1.n00 = (int)((float)pArg1->n00 / fArg2);
    tLocal1.n04 = (int)((float)pArg1->n04 / fArg2);
    return (void*)*(long long*)&tLocal1;
}
