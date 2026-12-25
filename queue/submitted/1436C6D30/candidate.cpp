// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void* (*Fn_1436C6D30)(void*);
struct Object_1436C6D30;
struct Object_1436C6D30
{
    void* _unk0x00[4];
};

extern Fn_1436C6D30 g_0000000149ADA088;   // 0x0000000149ADA088
extern char g_0000000149AE32CC[];   // 0x0000000149AE32CC
extern char g_000000014B07C1A8[];   // 0x000000014B07C1A8
void sub_000000014367E7F0(void*, void*);   // 0x000000014367E7F0
void sub_000000014367E850(void*);   // 0x000000014367E850
int sub_000000014367E8B0(void*, void*, void*);   // 0x000000014367E8B0
int sub_000000014367E900(void*, void*);   // 0x000000014367E900
void* sub_000000014367EA70(void**);   // 0x000000014367EA70
int sub_000000014369C770(char*, unsigned long long, char const*, ...);   // 0x000000014369C770
bool sub_00000001436C6FE0(unsigned char);   // 0x00000001436C6FE0

// 0x00000001436C6D30
void* sub_00000001436C6D30(void* pArg1, unsigned char* pArg2, int nArg3)
{
    if (nArg3 < 0)
        return nullptr;
    Object_1436C6D30 tLocal1;
    sub_000000014367E7F0(&tLocal1, (void*)0x16E3600);
    unsigned long long nLocal2 = nArg3 != 0 ? nArg3 : strlen((const char*)pArg2);
    if (nLocal2 == 0)
        return g_0000000149ADA088(g_000000014B07C1A8);
    while (nLocal2-- != 0)
    {
        unsigned char nLocal3 = *pArg2;
        if (sub_00000001436C6FE0(nLocal3))
        {
            if (sub_000000014367E8B0(&tLocal1, &nLocal3, (void*)1))
                return nullptr;
        }
        else
        {
            int nLocal4 = 0;
            if (nLocal4 != 0)
            {
                sub_000000014367E850(&tLocal1);
                return nullptr;
            }
            int nLocal5;
            sub_000000014369C770((char*)(&nLocal5), 4, (char const*)g_0000000149AE32CC, nLocal3);
            if (sub_000000014367E900(&tLocal1, &nLocal5))
                return nullptr;
        }
        ++pArg2;
    }
    return sub_000000014367EA70((void**)(&tLocal1));
}
