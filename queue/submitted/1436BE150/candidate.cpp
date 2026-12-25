// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436BE150;
struct Object_1436BE150
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    int n08;                                // 0x08
};

int sub_000000014369FAA0(void*, void*);   // 0x000000014369FAA0

// 0x00000001436BE150
int sub_00000001436BE150(void* pArg1)
{
    unsigned char nLocal1 = 0;
    Object_1436BE150* pLocal2 = (Object_1436BE150*)"GMT";
    for (unsigned int nLocal3 = 0; (unsigned long long)nLocal3 < 69; ++nLocal3)
    {
        if (sub_000000014369FAA0(pArg1, &pLocal2->n00))
        {
            nLocal1 = 1;
            break;
        }
        ++pLocal2;
    }
    return nLocal1 ? pLocal2->n08 * 60 : -1;
}
