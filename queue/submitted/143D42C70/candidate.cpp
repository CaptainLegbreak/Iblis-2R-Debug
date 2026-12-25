// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D42C70;
struct Object_143D42C70_1;
struct Object_143D42C70_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
};
struct Object_143D42C70
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
};

bool sub_0000000143C746A0(void*, void*);   // 0x0000000143C746A0

// 0x0000000143D42C70
bool sub_0000000143D42C70(Object_143D42C70* pArg1, Object_143D42C70_1* pArg2)
{
    bool bLocal1 = false;
    if (pArg1->n30 != pArg2->n30)
        bLocal1 = !pArg1->n30;
    else
        bLocal1 = sub_0000000143C746A0(&pArg1->n28, &pArg2->n28);
    return bLocal1;
}
