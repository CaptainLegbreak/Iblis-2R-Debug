// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1453353D0;
struct Object_1453353D0
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x1];
    unsigned short n06;                     // 0x06
};

int sub_0000000145335500(void*, void*, int);   // 0x0000000145335500

// 0x00000001453353D0
void sub_00000001453353D0(Object_1453353D0* pArg1)
{
    void* pLocal1 = &pArg1->n04;
    unsigned int nLocal2 = (unsigned int)((unsigned long long)(unsigned int)pArg1->n06 + 4);
    pArg1->n00 = sub_0000000145335500(pLocal1, (void*)(unsigned long long)nLocal2, 0);
}
