// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429A54E0;
struct Object_1429A54E0
{
    char _unk0x00[0x1B8];
    int n1B8;                               // 0x1B8
    char _unk0x1BC[0xC];
    unsigned char n1C8;                     // 0x1C8
};

void* sub_000000014298C300();   // 0x000000014298C300
void sub_00000001429C7A60(void*, void*);   // 0x00000001429C7A60

// 0x00000001429A54E0
void sub_00000001429A54E0(int nArg1, unsigned char nArg2)
{
    Object_1429A54E0* pLocal1 = (Object_1429A54E0*)sub_000000014298C300();
    if (nArg2)
        pLocal1->n1B8 |= nArg1;
    else
        pLocal1->n1B8 &= ~nArg1;
    void* pLocal2 = &pLocal1->n1C8;
    sub_00000001429C7A60(pLocal2, &pLocal1->n1B8);
}
