// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AB00F0;
struct Object_144AB00F0
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x43];
    int nC4;                                // 0xC4
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void sub_000000014359FF60(void*);   // 0x000000014359FF60
int sub_0000000143668DC0(void*, int, ...);   // 0x0000000143668DC0

// 0x0000000144AB00F0
bool sub_0000000144AB00F0(void* pArg1, Object_144AB00F0* pArg2)
{
    int nLocal1;
    if (!sub_00000001403975D0(&pArg2->n58) || !sub_00000001403975D0(&pArg2->n80))
    {
        if (!sub_00000001403975D0(&pArg2->n58))
            nLocal1 = sub_0000000143668DC0(pArg1, 0x27BD, sub_000000014033DC20(&pArg2->n58));
        if (!sub_00000001403975D0(&pArg2->n80))
            nLocal1 = sub_0000000143668DC0(pArg1, 0x27BE, sub_000000014033DC20(&pArg2->n80));
        switch (pArg2->nC4)
        {
        case 2:
            nLocal1 = sub_0000000143668DC0(pArg1, 107, 2);
            break;
        case 0:
        case 1:
        default:
            nLocal1 = sub_0000000143668DC0(pArg1, 107, 1);
        }
    }
    if (0)
        sub_000000014359FF60(&nLocal1);
    return true;
}
