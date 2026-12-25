// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C634C0;
struct Object_143C634C0_1;
struct Object_143C634C0_1
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};
struct Object_143C634C0
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};

bool sub_00000001403B2F10(void*, void*);   // 0x00000001403B2F10

// 0x0000000143C634C0
bool sub_0000000143C634C0(Object_143C634C0* pArg1, Object_143C634C0_1* pArg2)
{
    bool bLocal1 = pArg1->n00 < pArg2->n00;
    if (pArg1->n00 == pArg2->n00 && pArg1->n00 != 3 && pArg1->n00 != 4)
        bLocal1 = sub_00000001403B2F10(&pArg1->n08, &pArg2->n08);
    return bLocal1;
}
