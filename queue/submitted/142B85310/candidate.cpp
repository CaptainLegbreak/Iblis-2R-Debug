// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B85310;
struct Object_142B85310
{
    char _unk0x00[0x8E60];
    unsigned char n8E60;                    // 0x8E60
    char _unk0x8E61[0x13F7F];
    unsigned char n1CDE0;                   // 0x1CDE0
};

void sub_0000000142CC6190(void*, int);   // 0x0000000142CC6190
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142B85310
void sub_0000000142B85310(Object_142B85310* pArg1, unsigned char nArg2)
{
    pArg1->n8E60 = nArg2;
    if (nArg2)
    {
        void* pLocal1 = &pArg1->n1CDE0;
        sub_0000000142CC6190(pLocal1, 2);
        return;
    }
    void* pLocal2 = &pArg1->n1CDE0;
    sub_0000000142CC6190(pLocal2, 1);
}
