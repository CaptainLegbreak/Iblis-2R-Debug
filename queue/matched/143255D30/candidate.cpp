// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143255D30;
struct Object_143255D30_1;
struct Object_143255D30_2;
struct Object_143255D30_3;
struct Object_143255D30_3
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    char _unk0x20[0x8];
    void* p28;                              // 0x28
    int n30;                                // 0x30
    int n34;                                // 0x34
    char _unk0x38[0x8];
};
struct Object_143255D30_2
{
    char _unk0x00[0x8];
    Object_143255D30* p08;                  // 0x08
};
struct Object_143255D30_1
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    Object_143255D30_3* p08;                // 0x08
    char _unk0x10[0x10];
    Object_143255D30_2* p20;                // 0x20
};
struct Object_143255D30
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

// 0x0000000143255D30
void sub_0000000143255D30(Object_143255D30_1* pArg1, int nArg2)
{
    Object_143255D30* pLocal1 = pArg1->p20->p08;
    Object_143255D30_3* pLocal2 = pArg1->p08;
    for (unsigned int nLocal3 = pArg1->n00; nLocal3 > 0; --nLocal3, ++pLocal2, ++pLocal1)
    {
        pLocal2->n1C = 0;
        pLocal2->p28 = nullptr;
        if (nArg2 == 0)
        {
            pLocal2->n30 = pLocal1->n00;
            pLocal2->n34 = pLocal1->n04;
        }
        else
        {
            pLocal2->n30 = pLocal1->n04;
            pLocal2->n34 = pLocal1->n00;
        }
    }
}
