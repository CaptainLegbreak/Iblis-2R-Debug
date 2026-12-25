// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140421DC0;
#pragma pack(push, 1)
struct Object_140421DC0
{
    char _unk0x00[0xBB];
    int nBB;                                // 0xBB
};
#pragma pack(pop)

extern unsigned char g_0000000149D3DC00;   // 0x0000000149D3DC00
int sub_0000000140ADF5A0();   // 0x0000000140ADF5A0
void* sub_0000000140AE0B60(int);   // 0x0000000140AE0B60
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140421DC0
void* sub_0000000140421DC0(int nArg1, void* pArg2, int nArg3)
{
    if (pArg2)
        *(unsigned char*)pArg2 = 0;
    if (!sub_0000000140ADF5A0())
        return nullptr;
    (void)(nArg1 >= 0 && nArg1 < sub_0000000140ADF5A0() || (_wassert((wchar_t const*)L"eSound >= ESOUND_NONE && eSound < SoundGetNumSounds()", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Sound\\SoundHdr.cpp", 227), 0));
    if (nArg1 < 0 || nArg1 >= sub_0000000140ADF5A0())
        return nullptr;
    Object_140421DC0* pLocal1 = (Object_140421DC0*)sub_0000000140AE0B60(nArg1);
    if (nArg3 == 1 || !g_0000000149D3DC00 && nArg3 != 2)
        return pLocal1;
    if (pLocal1->nBB > 0 && pLocal1->nBB < sub_0000000140ADF5A0())
    {
        if (pArg2)
            *(unsigned char*)pArg2 = 1;
        return sub_0000000140AE0B60(pLocal1->nBB);
    }
    return pLocal1;
}
