// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143F58100;
struct Object_143F58100
{
    void* p00;                          // 0x00
    char _unk0x08[0xB80];
    unsigned char nB88;                 // 0xB88
    char _unk0xB89[0x27];
    unsigned char nBB0;                 // 0xBB0
};

extern char g_00000001489C8D68[];   // 0x00000001489C8D68
void* InlineString16(void*);   // 0x0000000140339830
void* Object_1415DD900(void*, void*, void*);   // 0x00000001415D9970

// 0x0000000143F58100
void* Object_143F58360(Object_143F58100* pArg1, void* pArg2, void* pArg3)
{
    Object_1415DD900(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C8D68;
    InlineString16(&pArg1->nB88);
    InlineString16(&pArg1->nBB0);
    return pArg1;
}
