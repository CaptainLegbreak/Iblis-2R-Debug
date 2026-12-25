// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431FCCF0;
struct Object_1431FCCF0
{
    char _unk0x00[0x80];
    Object_1431FCCF0** p80;                 // 0x80
    char _unk0x88[0x8];
    void* p90;                              // 0x90
};

// 0x00000001431FCCF0
int sub_00000001431FCCF0(Object_1431FCCF0** pArg1)
{
    if (!pArg1)
        return 36;
    Object_1431FCCF0* pLocal1 = *pArg1;
    if (!pLocal1 || !pLocal1->p90)
        return 35;
    pLocal1->p80 = pArg1;
    return 0;
}
