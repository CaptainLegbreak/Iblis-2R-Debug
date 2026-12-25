// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140345250;
struct Object_145041C70;
struct Object_14503F620;
struct Object_14503F620
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_0000000149386A90[];   // 0x0000000149386A90
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(Object_140345250*);   // 0x0000000140345250
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000145041C70(Object_145041C70*, void*);   // 0x0000000145041C70

// 0x000000014503F620
void* sub_000000014503F620(Object_14503F620* pArg1, void* pArg2)
{
    sub_0000000140345250((Object_140345250*)pArg1);
    pArg1->p00 = g_0000000149386A90;
    void* pLocal1 = sub_0000000140335550((void*)48, &pArg1->n10);
    void* pLocal2 = sub_00000001403BE2C0(pArg2);
    sub_0000000145041C70((Object_145041C70*)pLocal1, pLocal2);
    return pArg1;
}
