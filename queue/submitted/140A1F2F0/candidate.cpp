// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A1F2F0;
struct Object_140A1F2F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};

void sub_0000000140A1D710(void*, void*, void*);   // 0x0000000140A1D710
void* sub_0000000140A1FF70(void*, void*);   // 0x0000000140A1FF70

// 0x0000000140A1F2F0
void sub_0000000140A1F2F0(void** pArg1, void* pArg2, Object_140A1F2F0* pArg3)
{
    void* pLocal1 = sub_0000000140A1FF70(pArg2, (void*)"expansion");
    if (pLocal1)
    {
        void* pLocal2 = *pArg1;
        sub_0000000140A1D710(pLocal2, pLocal1, &pArg3->n00);
    }
    void* pLocal3 = sub_0000000140A1FF70(pArg2, (void*)"rotw");
    if (pLocal3)
    {
        void* pLocal4 = *pArg1;
        sub_0000000140A1D710(pLocal4, pLocal3, &pArg3->n18);
    }
}
