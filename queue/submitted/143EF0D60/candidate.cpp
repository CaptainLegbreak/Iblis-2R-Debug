// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143ECFE30;
struct Object_143EF0D60;
struct Object_143EF0D60
{
    void* p00;                          // 0x00
    char _unk0x08[0x198];
    void* p1A0;                         // 0x1A0
    void* p1A8;                         // 0x1A8
    void* p1B0;                         // 0x1B0
    void* p1B8;                         // 0x1B8
};

extern char g_00000001489B6880[];   // 0x00000001489B6880
void* sub_0000000143ECFE30(Object_143ECFE30*, void*, void*);   // 0x0000000143ECFE30

// 0x0000000143EF0D60
void* sub_0000000143EF0D60(Object_143EF0D60* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143ECFE30((Object_143ECFE30*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489B6880;
    pArg1->p1A0 = 0;
    pArg1->p1A8 = 0;
    pArg1->p1B0 = 0;
    pArg1->p1B8 = 0;
    return pArg1;
}
