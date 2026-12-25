// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143823530;
struct Object_143823530_1;
struct Object_143823530_2;
struct Object_143823530
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    char _unk0x18[0x10];
};
struct Object_143823530_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143823530_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3FF];
    unsigned char n410;                 // 0x410
};

extern char g_000000014B0CB350[];   // 0x000000014B0CB350
void* sub_0000000143823A70(void*);   // 0x0000000143823A70
void sub_0000000143823A90(void*, void*);   // 0x0000000143823A90
void* sub_0000000143826520(void*, void*);   // 0x0000000143826520
bool sub_00000001438266F0(void*, void*);   // 0x00000001438266F0
bool sub_00000001438267C0(void*, unsigned char);   // 0x00000001438267C0
namespace crashy { namespace internal { 
int snprintf(void*, void*, void*, ...);   // 0x00000001438268F0
}}
namespace crashy { namespace internal { 
bool PathAppend(void*, void*, void*);   // 0x0000000143827190
}}
namespace crashy { namespace internal { 
void* MonotonicTimeNs();   // 0x00000001438274C0
}}

namespace crashy { namespace Report {
// 0x0000000143823530
bool open(Object_143823530_2* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000143823A70(0);
    Object_143823530 tLocal2;
    sub_0000000143823A90(&tLocal2, &pLocal1);
    void* pLocal3 = crashy::internal::MonotonicTimeNs();
    if (!(char)((unsigned char*)g_000000014B0CB350)[0])
    {
        if (!sub_00000001438266F0(g_000000014B0CB350, (void*)1024))
        {
            return false;
        }
        if (!crashy::internal::PathAppend(g_000000014B0CB350, (void*)"BlizzardError", (void*)1024))
        {
            return false;
        }
    }
    int nLocal4 = crashy::internal::snprintf(&((Object_143823530_1*)(&pArg1->n410))->n00, (void*)1024, (void*)"%s/%04d-%02d-%02d %02d.%02d.%02d %08x", g_000000014B0CB350, tLocal2.n14 + 0x76C, tLocal2.n10 + 1, tLocal2.n0C, tLocal2.n08, tLocal2.n04, tLocal2.n00, *(int*)((char*)&pLocal3 + 0));
    if ((unsigned long long)(long long)(nLocal4 + 1) > 0x400)
    {
        return false;
    }
    if (!sub_00000001438267C0(&pArg1->n410, 1))
    {
        return false;
    }
    nLocal4 = crashy::internal::snprintf(&pArg1->n10, (void*)1024, (void*)"%s/%s", &pArg1->n410, pArg2);
    if ((unsigned long long)(long long)(nLocal4 + 1) > 0x400)
    {
        return false;
    }
    pArg1->p08 = sub_0000000143826520(&pArg1->n10, (void*)"w");
    return pArg1->p08 != 0;
}
}}
