// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457BA890;
struct Object_1457BA890_1;
struct Object_1457BA890_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1457BA890
{
    void* _unk0x00[2];
};

void* sub_00000001457BA720(void*, void*, void*, void*);   // 0x00000001457BA720

// 0x00000001457BA890
void* sub_00000001457BA890(Object_1457BA890_1* pArg1, void* pArg2, void* pArg3, Object_1457BA890* pArg4)
{
    Object_1457BA890 tLocal1;
    tLocal1 = *pArg4;
    sub_00000001457BA720(pArg2, pArg3, &pArg1->n08, &tLocal1);
    return pArg2;
}
