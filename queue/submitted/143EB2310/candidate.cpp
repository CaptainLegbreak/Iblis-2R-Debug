// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EB2310;
struct Object_143EB2310_1;
struct Object_143EB2310_1
{
    void* _unk0x00[10];
};
struct Object_143EB2310
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x8];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
};

int sub_0000000143EB1E60(void*, void*);   // 0x0000000143EB1E60
int sub_0000000143EB2290(void*, void*);   // 0x0000000143EB2290

// 0x0000000143EB2310
void sub_0000000143EB2310(Object_143EB2310* pArg1)
{
    pArg1->n30 = (pArg1->n18 + 3) / 4;
    pArg1->n2C = (pArg1->n1C + 3) / 4 * pArg1->n30;
    pArg1->n28 = 0;
    Object_143EB2310_1 tLocal1;
    if (sub_0000000143EB2290(pArg1, &tLocal1))
    {
        do
        {
            ++pArg1->n28;
        } while (sub_0000000143EB1E60(pArg1, &tLocal1));
    }
}
