// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14102E660;
struct Object_14102E660_1;
struct Registry_1409A3300;
struct Object_14102E660_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
};
struct Object_14102E660
{
    unsigned char n00;                      // 0x00
};

void sub_000000014054BA60(void*);   // 0x000000014054BA60
void sub_00000001406C7030(Registry_1409A3300*, void*);   // 0x00000001406C7030
void* sub_0000000140924A60(unsigned char, int);   // 0x0000000140924A60
void* sub_0000000141033440(void*);   // 0x0000000141033440
void* sub_0000000141039DA0(void*);   // 0x0000000141039DA0
void sub_000000014103A070(void*);   // 0x000000014103A070
void* sub_000000014103A740(void*);   // 0x000000014103A740
void* sub_000000014103C900(void*);   // 0x000000014103C900

// 0x000000014102E660
void sub_000000014102E660(Object_14102E660* pArg1)
{
    sub_000000014103A070(&pArg1->n00);
    void* pLocal1;
    while (pLocal1 = sub_0000000140924A60(3, (int)sub_000000014103C900(&pArg1->n00)))
    {
        sub_00000001406C7030((Registry_1409A3300*)sub_0000000141033440(&pArg1->n00), pLocal1);
    }
    Object_14102E660* pLocal2 = pArg1;
    Object_14102E660_1* pLocal3 = (Object_14102E660_1*)sub_0000000141039DA0(pLocal2);
    for (Object_14102E660_1* pLocal4 = (Object_14102E660_1*)sub_000000014103A740(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_14102E660_1* pLocal5 = pLocal3;
        sub_000000014054BA60(&pLocal5->n00);
    }
}
