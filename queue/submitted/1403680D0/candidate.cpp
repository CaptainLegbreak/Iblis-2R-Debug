// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403680D0;
struct Object_1403680D0
{
    char _unk0x00[0x3D];
    unsigned char n3D;                  // 0x3D
    unsigned char n3E;                  // 0x3E
};

extern char g_0000000149D2BEC0[];   // 0x0000000149D2BEC0
void* sub_0000000140381CB0(void*, void*, void*);   // 0x0000000140381CB0
void* sub_0000000140387ED0(void*, void*);   // 0x0000000140387ED0

// 0x00000001403680D0
void* sub_00000001403680D0(void* pArg1, unsigned int nArg2)
{
    void* pLocal1 = &((Object_1403680D0*)sub_0000000140387ED0(g_0000000149D2BEC0, (void*)(unsigned long long)nArg2))->n3E;
    void* pLocal2 = &((Object_1403680D0*)sub_0000000140387ED0(g_0000000149D2BEC0, (void*)(unsigned long long)nArg2))->n3D;
    sub_0000000140381CB0(pArg1, pLocal2, pLocal1);
    return pArg1;
}
