// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143666030;
struct Object_143694BA0;
struct Object_143666030
{
    char _unk0x00[0x18A];
    unsigned char n18A;                     // 0x18A
};
struct Object_143694BA0
{
    char _unk0x00[0xD8];
    void* pD8;                              // 0xD8
    Object_143666030* pE0;                  // 0xE0
    char _unk0xE8[0x100];
    unsigned char* p1E8;                    // 0x1E8
    char _unk0x1F0[0x870];
    void* pA60;                             // 0xA60
};

extern char g_0000000149ADA098[];   // 0x0000000149ADA098
int sub_0000000143665F30(void*);   // 0x0000000143665F30
int sub_0000000143670F10(void*, void*);   // 0x0000000143670F10
int sub_0000000143671220(void*, void*);   // 0x0000000143671220
int sub_0000000143671C20(void*);   // 0x0000000143671C20
int sub_0000000143672090(void*, int, ...);   // 0x0000000143672090
void* sub_0000000143672D40(int, int);   // 0x0000000143672D40
void sub_0000000143694BA0(Object_143694BA0*, void*, ...);   // 0x0000000143694BA0

// 0x0000000143666030
int sub_0000000143666030(Object_143694BA0* pArg1, unsigned char nArg2)
{
    int nLocal1 = 0;
    if (!pArg1)
        return 43;
    if (pArg1->p1E8)
        pArg1->p1E8[0] = 0;
    if (pArg1->pD8)
    {
        sub_0000000143694BA0(pArg1, g_0000000149ADA098);
        return 2;
    }
    Object_143666030* pLocal2;
    if (pArg1->pE0)
        pLocal2 = pArg1->pE0;
    else
    {
        pLocal2 = (Object_143666030*)sub_0000000143672D40(1, 3);
        if (!pLocal2)
            return 27;
        pArg1->pE0 = pLocal2;
    }
    if (pLocal2->n18A)
        return 93;
    sub_0000000143672090(pLocal2, 6, pArg1->pA60);
    int nLocal3 = sub_0000000143670F10(pLocal2, pArg1);
    if (nLocal3 != 0)
    {
        sub_0000000143671C20(pLocal2);
        pArg1->pE0 = nullptr;
        if (nLocal3 == 3)
            return 27;
        return 2;
    }
    do
    {
    } while (0);
    nLocal1 = nArg2 ? 4 : sub_0000000143665F30(pLocal2);
    sub_0000000143671220(pLocal2, pArg1);
    do
    {
    } while (0);
    return nLocal1;
}
