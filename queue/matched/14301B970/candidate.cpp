// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14301B970;
struct Object_14301B970
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x23];
    unsigned char n34;                      // 0x34
    char _unk0x35[0x2B];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x17];
    unsigned char n78;                      // 0x78
};

// 0x000000014301B970
void* sub_000000014301B970(Object_14301B970* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = nullptr;
    switch (nArg2)
    {
    case 0:
        switch (nArg3)
        {
        case 0:
            pLocal1 = &pArg1->n10;
            break;
        case 1:
            pLocal1 = &pArg1->n60;
        }
        break;
    case 1:
        switch (nArg3)
        {
        case 0:
            pLocal1 = &pArg1->n34;
            break;
        case 1:
            pLocal1 = &pArg1->n78;
        }
    }
    return pLocal1;
}
