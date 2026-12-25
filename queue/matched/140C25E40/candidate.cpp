// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C25E40;
struct UNIT;
struct Object_140C25E40
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
};

int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
int ITEMS_CheckItemTypeId(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140ADBC60(void*);   // 0x0000000140ADBC60
UNIT* sub_0000000140BE2AC0(UNIT*);   // 0x0000000140BE2AC0

// 0x0000000140C25E40
void sub_0000000140C25E40(UNIT* pArg1, void* pArg2, Object_140C25E40* pArg3)
{
    if (!sub_0000000140ADBC60(pArg2))
        return;
    int nLocal1 = 0;
    UNIT* pLocal2 = sub_0000000140BE2AC0(pArg1);
    if (pLocal2 && ITEMS_CheckItemTypeId(pLocal2, 57))
        nLocal1 += 50;
    nLocal1 += sub_0000000140912590(pArg1, 122, 0);
    if (nLocal1 <= 0)
        return;
    pArg3->n1C += nLocal1;
}
