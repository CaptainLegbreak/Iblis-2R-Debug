// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F025F0;
struct UNIT;
struct Object_140F025F0
{
    char _unk0x00[0x28];
};

unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_0000000140F02360(unsigned char, void*, void*);   // 0x0000000140F02360
void* sub_0000000140F0EC20(void*);   // 0x0000000140F0EC20
void* sub_0000000140F0EF90(void*);   // 0x0000000140F0EF90

// 0x0000000140F025F0
int sub_0000000140F025F0(UNIT* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    void* pLocal2 = pArg3;
    Object_140F025F0* pLocal3 = (Object_140F025F0*)sub_0000000140F0EC20(pLocal2);
    for (Object_140F025F0* pLocal4 = (Object_140F025F0*)sub_0000000140F0EF90(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_140F025F0* pLocal5 = pLocal3;
        int nLocal6 = sub_0000000140F02360(UnitGetGameVersion((UNIT const*)pArg1), pLocal5, pArg2);
        nLocal1 |= nLocal6;
    }
    return nLocal1;
}
