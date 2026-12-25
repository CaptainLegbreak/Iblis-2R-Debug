// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B993D0;
struct Object_140B993D0
{
    char _unk0x00[0x1AAB8];
    unsigned char n1AAB8;                   // 0x1AAB8
};

int sub_0000000140BA7C50(void*, void*);   // 0x0000000140BA7C50

// 0x0000000140B993D0
int sub_0000000140B993D0(Object_140B993D0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n1AAB8;
    return sub_0000000140BA7C50(pLocal1, &nArg2);
}
