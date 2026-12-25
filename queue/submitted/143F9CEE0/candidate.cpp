// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F9CEE0;
struct Object_143F9CEE0
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
    unsigned char n99;                      // 0x99
    unsigned char n9A;                      // 0x9A
};

bool sub_0000000143FA5F90(void*);   // 0x0000000143FA5F90

// 0x0000000143F9CEE0
bool sub_0000000143F9CEE0(Object_143F9CEE0* pArg1, int nArg2)
{
    if (sub_0000000143FA5F90(&pArg1->n98))
    {
        switch (nArg2)
        {
        case 0:
            return !pArg1->n98;
        case 1:
            return !pArg1->n99;
        case 2:
            return !pArg1->n9A;
        }
        return true;
    }
    return false;
}
