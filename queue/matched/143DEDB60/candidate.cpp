// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143DEDB60;
struct Object_143DEDB60
{
    void* p00;                          // 0x00
    char _unk0x08[0x28];
    void* p30;                          // 0x30
};

extern char g_00000001487F6B90[];   // 0x00000001487F6B90
void* sub_0000000140F81210(void*, int);   // 0x0000000140F81210

// 0x0000000143DEDB60
void* sub_0000000143DEDB60(Object_143DEDB60* pArg1)
{
    sub_0000000140F81210(pArg1, 6);
    pArg1->p00 = g_00000001487F6B90;
    pArg1->p30 = 0;
    return pArg1;
}
