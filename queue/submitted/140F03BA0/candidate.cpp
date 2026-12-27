// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;
struct Object_140F03BA0_1;
struct Object_140F03BA0_2;
struct Object_140F03BA0_2
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* _unk0x28[2];
};
struct Object_140F03BA0_1
{
    void* _unk0x00[8];
};
struct UNIT
{
    char _unk0x00[0x60];
    int dwFrameCountPrecise;            // 0x60
};

int sub_0000000140F025F0(UNIT*, void*, void*);   // 0x0000000140F025F0
void* sub_0000000140F03690(void*, void*, void*, void*, void*, void*, int, void*);   // 0x0000000140F03690
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140F03BA0
bool sub_0000000140F03BA0(void* pArg1, UNIT* pArg2, void* pArg3, void* pArg4, UNIT* pArg5, void* pArg6)
{
    int nLocal1 = sub_0000000140F025F0(pArg2, pArg5, pArg6);
    if (nLocal1 != 0)
    {
        void* pLocal2 = pArg4;
        if (pLocal2)
        {
            int nLocal3 = 5;
            int nLocal4 = pArg5->dwFrameCountPrecise + 1;
            pArg5->dwFrameCountPrecise = nLocal4;
            if (nLocal4 > 5)
            {
                pLocal2 = nullptr;
                pArg5->dwFrameCountPrecise = 0;
            }
        }
        else
            pArg5->dwFrameCountPrecise = 0;
        Object_140F03BA0_1 tLocal5;
        Object_140F03BA0_2 tLocal6;
        tLocal6 = *(Object_140F03BA0_2*)sub_0000000140F03690(&tLocal5, pArg1, pArg2, pArg3, pArg5, pArg6, nLocal1, pLocal2);
        if (tLocal6.p00 == pArg4 || tLocal6.p08 == pArg4 || tLocal6.p10 == pArg4 || tLocal6.p18 == pArg4 || tLocal6.p20 == pArg4)
            return true;
    }
    return false;
}
