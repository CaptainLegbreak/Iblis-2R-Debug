// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143F82E70;
struct Object_143F82E70
{
    void* p00;                          // 0x00
    char _unk0x08[0xB80];
    int nB88;                           // 0xB88
};

extern char g_00000001489D09B0[];   // 0x00000001489D09B0
void* Object_1415DD900(void*, void*, void*);   // 0x00000001415D9970

// 0x0000000143F82E70
void* sub_0000000143F82E70(Object_143F82E70* pArg1, void* pArg2, void* pArg3)
{
    Object_1415DD900(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489D09B0;
    pArg1->nB88 = 0;
    return pArg1;
}
