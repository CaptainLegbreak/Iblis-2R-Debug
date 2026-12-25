// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14448C270;
struct Object_14448C270_1;
struct Object_14448C270_1
{
    char _unk0x00[0x24EC0];
    Object_14448C270* p24EC0;               // 0x24EC0
    Object_14448C270* p24EC8;               // 0x24EC8
    Object_14448C270* p24ED0;               // 0x24ED0
};
struct Object_14448C270
{
    char _unk0x00[0x90];
};

// 0x000000014448C270
int sub_000000014448C270(Object_14448C270_1* pArg1, Object_14448C270* pArg2, int nArg3)
{
    Object_14448C270* pLocal1 = pArg1->p24EC0;
    if (nArg3 >= 0)
    {
        if (&pLocal1[nArg3] >= pArg1->p24EC8)
            return -1;
    }
    else if (nArg3 < 0 && &pLocal1[nArg3] < pArg1->p24ED0)
        return -1;
    *pArg2 = pLocal1[nArg3];
    return 1;
}
