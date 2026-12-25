// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_142B81BE0;
struct Object_142B81BE0
{
    char _unk0x00[0x2E40];
    void* p2E40;                            // 0x2E40
    char _unk0x2E48[0x600C];
    unsigned char n8E54;                    // 0x8E54
    char _unk0x8E55[0x16E6B];
    unsigned char n1FCC0;                   // 0x1FCC0
};

void sub_0000000143133EB0(void*, void*);   // 0x0000000143133EB0

// 0x0000000142B81BE0
void sub_0000000142B81BE0(Object_142B81BE0* pArg1, unsigned char nArg2)
{
    if (Byte(nArg2) != Byte(pArg1->n8E54))
    {
        if (Byte(pArg1->n8E54) == Byte(2) || Byte(pArg1->n8E54) == Byte(3))
        {
            void* pLocal1 = &pArg1->n1FCC0;
            sub_0000000143133EB0(pLocal1, pArg1->p2E40);
        }
        pArg1->n8E54 = nArg2;
    }
}
