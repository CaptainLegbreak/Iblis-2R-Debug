// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143694BA0;
struct Object_143666420;
struct Object_143666420_1;
struct Object_143666420
{
    char _unk0x00[0xAE8];
    unsigned char nAE8;                 // 0xAE8
};
struct Object_143666420_1
{
    void* p00;                          // 0x00
};

extern char g_0000000149ADA0C8[];   // 0x0000000149ADA0C8
extern char g_0000000149ADA0E8[];   // 0x0000000149ADA0E8
void sub_0000000143694BA0(Object_143694BA0*, void*, ...);   // 0x0000000143694BA0
void* sub_0000000143697030(void*, void*);   // 0x0000000143697030

// 0x0000000143666420
int sub_0000000143666420(Object_143666420* pArg1, Object_143666420_1* pArg2, void* pArg3)
{
    if (!pArg1)
    {
        return 43;
    }
    if (!pArg1->nAE8)
    {
        sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149ADA0C8);
        return 1;
    }
    pArg2->p00 = sub_0000000143697030(pArg1, pArg3);
    if (pArg2->p00 == (void*)-1)
    {
        sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149ADA0E8);
        return 1;
    }
    return 0;
}
