// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143755DF0;
struct Object_143755DF0
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    int n30;                                // 0x30
    unsigned char n34;                      // 0x34
    char c35;                               // 0x35
};

void sub_000000014375A5E0(void*);   // 0x000000014375A5E0

// 0x0000000143755DF0
bool sub_0000000143755DF0(int nArg1, Object_143755DF0* pArg2, void* pArg3, unsigned char* pArg4)
{
    if (0)
        sub_000000014375A5E0(&pArg3);
    bool bLocal1 = false;
    void* pLocal2 = nullptr;
    switch (nArg1)
    {
    case 0:
        if (!pLocal2)
            pLocal2 = (void*)"position";
        if (pArg2->c35 != -1)
        {
            bLocal1 = true;
            break;
        }
        if (pArg2->n34)
        {
            bLocal1 = true;
            break;
        }
    case 1:
        if (!pLocal2)
            pLocal2 = (void*)"flags";
    case 2:
        if (!pLocal2)
            pLocal2 = (void*)"width";
        if (pArg2->n20 != -1)
        {
            bLocal1 = true;
            break;
        }
    case 3:
        if (!pLocal2)
            pLocal2 = (void*)"precision";
        if (pArg2->n24 != -1)
        {
            bLocal1 = true;
            break;
        }
    case 4:
        if (!pLocal2)
            pLocal2 = (void*)"length";
        if (pArg2->n30 != 0)
        {
            bLocal1 = true;
            break;
        }
        if (pArg2->n28 != 0)
            bLocal1 = true;
    }
    if (bLocal1)
        *pArg4 = 1;
    return bLocal1;
}
