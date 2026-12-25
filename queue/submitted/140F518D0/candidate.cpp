// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F518D0;
struct Object_140F518D0
{
    char _unk0x00[0x122];
    unsigned short n122;                    // 0x122
    char _unk0x124[0x4];
    unsigned char n128;                     // 0x128
};

bool sub_0000000143C5CDD0(void*);   // 0x0000000143C5CDD0

// 0x0000000140F518D0
bool sub_0000000140F518D0(Object_140F518D0* pArg1)
{
    if ((pArg1->n122 & 0x40) > 0)
    {
        long long nLocal1 = 0;
        sub_0000000143C5CDD0(&nLocal1);
        return (unsigned long long)(unsigned int)pArg1->n128 == nLocal1;
    }
    return false;
}
