// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142972F00;
struct Object_142972F00_1;
struct Object_142972F00_2;
struct Object_142972F00_3;
struct Object_142972F00_4;
struct Object_142972F00_5;
struct Object_142972F00_2
{
    char _unk0x00[0x2];
};
struct Object_142972F00_5
{
    long long _unk0x00[2];
};
struct Object_142972F00
{
    char _unk0x00[0x10];
    Object_142972F00_5 a10[98];
    Object_142972F00_2 a630[1000];
    short nE00;                         // 0xE00
    char _unk0xE02[0x6];
    int nE08;                           // 0xE08
};
struct Object_142972F00_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
};
struct Object_142972F00_3
{
    unsigned char n00;                  // 0x00
};
struct Object_142972F00_4
{
    long long _unk0x00[2];
};

extern "C" void* memcpy(void*, const void*, unsigned long long);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000142972F00
void sub_0000000142972F00(Object_142972F00* pArg1)
{
    int nLocal1 = 98;
    if (pArg1->nE00 <= nLocal1)
    {
        if (((Object_142972F00_1*)pArg1)[nLocal1].n0C >= 0)
        {
            int nLocal2 = ((Object_142972F00_1*)pArg1)[nLocal1].n04;
            pArg1->nE08 += nLocal2;
            memcpy(&((Object_142972F00_3*)(&pArg1->a630[pArg1->nE08]))->n00, (char*)(&pArg1->a630[pArg1->nE08]) - ((long long)nLocal2 << 1), (long long)(999 - pArg1->nE08) << 1);
            int nLocal4 = pArg1->nE00;
            for (; nLocal4 < nLocal1; ++nLocal4)
            {
                if (((Object_142972F00_1*)pArg1)[nLocal4].n0C >= 0)
                {
                    ((Object_142972F00_1*)pArg1)[nLocal4].n0C += nLocal2;
                }
            }
        }
        void* pLocal5 = (void*)((long long)(99 - pArg1->nE00 - 1) * 16);
        void* pLocal6 = pArg1;
        void* pLocal7 = pArg1->a630;
        &((Object_142972F00_1*)pArg1)[(long long)pArg1->nE00] >= pLocal6 || (_wassert(L"((char*)(state->undo_rec + state->redo_point)) >= buf_begin", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imstb_textedit.h", 0x475), 0);
        (char*)pArg1 + (long long)(&((Object_142972F00_4*)pLocal5)[(long long)pArg1->nE00]) + 16 <= pLocal7 || (_wassert(L"((char*)(state->undo_rec + state->redo_point + 1) + move_size) <= buf_end", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imstb_textedit.h", 0x476), 0);
        memcpy(&pArg1->a10[(long long)pArg1->nE00], &((Object_142972F00_1*)pArg1)[(long long)pArg1->nE00], (unsigned long long)pLocal5);
        ++pArg1->nE00;
    }
}
