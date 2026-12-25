// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442CDD50;
struct Object_1442CDD50_1;
struct Object_1442CDD50_2;
struct Object_1442CDD50_2
{
    char _unk0x00[0x4578];
    Object_1442CDD50_1* p4578;              // 0x4578
};
struct Object_1442CDD50_1
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_1442CDD50
{
    int n00;                                // 0x00
    char _unk0x04[0xCC];
};

int sub_00000001442C1410(void*);   // 0x00000001442C1410
int sub_00000001442C1440(void*);   // 0x00000001442C1440

// 0x00000001442CDD50
int sub_00000001442CDD50(Object_1442CDD50_2* pArg1)
{
    Object_1442CDD50* pLocal1 = (Object_1442CDD50*)(&pArg1->p4578->n40);
    sub_00000001442C1410(pArg1->p4578);
    int nLocal2 = 0;
    for (; nLocal2 < 15; ++nLocal2)
    {
        if (pLocal1[nLocal2].n00 == 0)
            break;
    }
    if (nLocal2 != 15)
        pLocal1[nLocal2].n00 = 1;
    else
        nLocal2 = -1;
    sub_00000001442C1440(pArg1->p4578);
    return nLocal2;
}
