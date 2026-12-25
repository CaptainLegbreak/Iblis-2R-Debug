// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14069B610;
struct Object_14069B610_1;
struct Object_14069B610_2;
struct Object_14069B610
{
    char _unk0x00[0x1C8];
    Object_14069B610_2* p1C8;           // 0x1C8
};
struct Object_14069B610_1
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_14069B610_2
{
    Object_14069B610_1* p00;            // 0x00
};

extern int g_0000000149E89AE4;   // 0x0000000149E89AE4
bool sub_000000014036B040();   // 0x000000014036B040
void* sub_000000014158F4B0();   // 0x000000014158F4B0
// iblis: differs structs passed by value are written the way the compiler passes them

// 0x000000014069B610
bool sub_000000014069B610(Object_14069B610* pArg1)
{
    void* pLocal1 = sub_000000014158F4B0();
    void* pLocal3;
    void* pLocal2;
    void* pLocal4;
    int nLocal5;
    if (!sub_000000014036B040() && g_0000000149E89AE4 != 2 && pArg1->p1C8 && (pLocal2 = pArg1->p1C8, pLocal3 = pArg1->p1C8->p00->p40, *(int*)((char*)&pLocal4 + 0) = *(int*)((char*)&pLocal1 + 0), *(int*)((char*)&pLocal4 + 4) = *(int*)((char*)&pLocal1 + 4), ((bool (*)(void*, void*))pLocal3)(pLocal2, pLocal4)))
    {
        nLocal5 = 1;
    }
    else
    {
        nLocal5 = 0;
    }
    return *(bool*)&*(unsigned char*)((char*)&nLocal5 + 0);
}
