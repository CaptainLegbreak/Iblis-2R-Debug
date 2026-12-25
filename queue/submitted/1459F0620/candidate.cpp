// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1459EEEA0;
struct Object_1459F0620;
struct Object_1459F0620
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                  // 0x30
};

extern char g_00000001493C7910[];   // 0x00000001493C7910
void* sub_00000001459EEEA0(Object_1459EEEA0*, void*, long long);   // 0x00000001459EEEA0

// 0x00000001459F0620
void* sub_00000001459F0620(Object_1459F0620* pArg1, void* pArg2, void* pArg3, void* pArg4, long long nArg5)
{
    pArg1->p00 = g_00000001493C7910;
    pArg1->p08 = pArg3;
    void* pLocal1 = &pArg1->n10;
    sub_00000001459EEEA0((Object_1459EEEA0*)pLocal1, pArg2, (long long)pArg3);
    void* pLocal2 = &pArg1->n30;
    sub_00000001459EEEA0((Object_1459EEEA0*)pLocal2, pArg4, nArg5);
    return pArg1;
}
