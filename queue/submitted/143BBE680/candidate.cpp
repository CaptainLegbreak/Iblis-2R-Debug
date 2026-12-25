// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143BBE680;
struct Object_143BBE680
{
    char _unk0x00[0xC8];
    int nC8;                                // 0xC8
    int nCC;                                // 0xCC
    int nD0;                                // 0xD0
    int nD4;                                // 0xD4
    int nD8;                                // 0xD8
    char _unk0xDC[0x4];
    void* pE0;                              // 0xE0
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void* sub_0000000143BBE650(int*, int, int);   // 0x0000000143BBE650

// 0x0000000143BBE680
void* sub_0000000143BBE680(Object_143BBE680* pArg1, int nArg2)
{
    pArg1->nD4 = nArg2;
    int nLocal1;
    if (pArg1->nD8 < 0)
    {
        pArg1->nD8 = 0;
        nLocal1 = 0;
        pArg1->nD0 = nArg2;
    }
    else
    {
        nLocal1 = (pArg1->nD8 + (pArg1->nD4 - pArg1->nD0)) % pArg1->nCC;
        (void)(nLocal1 != pArg1->nD8 || (_wassert((wchar_t const*)L"ring_buffer_index != stbir_info->ring_buffer_begin_index", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 0x595), 0));
    }
    void* pLocal2 = sub_0000000143BBE650((int*)pArg1->pE0, nLocal1, (int)((unsigned long long)(long long)pArg1->nC8 / 4));
    memset(pLocal2, 0, pArg1->nC8);
    return pLocal2;
}
