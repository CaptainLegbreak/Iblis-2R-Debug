// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416A1980;
struct Object_1416A1980
{
    void* p00;                          // 0x00
    char _unk0x08[0x550];
    unsigned char n558;                 // 0x558
};

extern char g_0000000145FC27C0[];   // 0x0000000145FC27C0
void sub_00000001405BB990(void*);   // 0x00000001405BB990
void* Object_1415E8B70(void*, void*, void*);   // 0x00000001415E6490

// 0x00000001416A1980
void* Object_1416A1BD0(Object_1416A1980* pArg1, void* pArg2, void* pArg3)
{
    Object_1415E8B70(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FC27C0;
    sub_00000001405BB990(&pArg1->n558);
    return pArg1;
}
