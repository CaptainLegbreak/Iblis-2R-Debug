// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct Object_1441C3E50;
struct Object_1441C56B0;
struct Object_1441D34E0;
struct Object_1441C56B0
{
    int* p00;                               // 0x00
    Object_1441C3E50* p08;                  // 0x08
};
struct Object_1441D34E0
{
    char _unk0x00[0x18];
};
struct Object_1441C3E50
{
    char _unk0x00[0x70];
    void* p70;                              // 0x70
    void* p78;                              // 0x78
    void* ap80[1];                          // 0x80
    char _unk0x88[0x38];
    void* apC0[1];                          // 0xC0
    char _unk0xC8[0x38];
    Object_1441D34E0 at100[1];              // 0x100
    char _unk0x118[0xA8];
    int n1C0;                               // 0x1C0
    int n1C4;                               // 0x1C4
    char _unk0x1C8[0x14];
    int n1DC;                               // 0x1DC
    char _unk0x1E0[0x360];
    void* p540;                             // 0x540
    char _unk0x548[0x8];
    long long n550;                         // 0x550
    char _unk0x558[0xA70];
    void* apFC8[1];                         // 0xFC8
};

extern unsigned int g_0000000148A23BB4;   // 0x0000000148A23BB4
void* sub_0000000143AE6080(unsigned long long);   // 0x0000000143AE6080
void* sub_0000000143AFF980(void*, void*);   // 0x0000000143AFF980
void sub_00000001441C56B0(Object_1441C56B0*);   // 0x00000001441C56B0
void* sub_00000001441CE700();   // 0x00000001441CE700
void sub_00000001441CE730(void*);   // 0x00000001441CE730
void sub_00000001441D34E0(Object_1441D34E0*);   // 0x00000001441D34E0

// 0x00000001441C3E50
void* sub_00000001441C3E50()
{
    Object_1441C56B0* pLocal1 = (Object_1441C56B0*)sub_0000000143AFF980((void*)1, (void*)16);
    if (!pLocal1)
        return nullptr;
    pLocal1->p00 = (int*)sub_0000000143AFF980((void*)1, (void*)28);
    if (!pLocal1->p00)
    {
        free(pLocal1);
        return nullptr;
    }
    pLocal1->p08 = (Object_1441C3E50*)sub_0000000143AFF980((void*)1, (void*)0x1AD8);
    if (!pLocal1->p08)
    {
        free(pLocal1->p00);
        free(pLocal1);
        return nullptr;
    }
    pLocal1->p08->p78 = sub_00000001441CE700();
    if (!pLocal1->p08->p78)
    {
        free(pLocal1->p08);
        free(pLocal1->p00);
        free(pLocal1);
        return nullptr;
    }
    pLocal1->p08->n550 = 16;
    void* pLocal2 = sub_0000000143AE6080((unsigned long long)(g_0000000148A23BB4 / 8) * pLocal1->p08->n550);
    pLocal1->p08->p540 = pLocal2;
    if (!pLocal2)
    {
        sub_00000001441CE730(pLocal1->p08->p78);
        free(pLocal1->p08);
        free(pLocal1->p00);
        free(pLocal1);
        return nullptr;
    }
    unsigned int nLocal3 = 0;
    for (; nLocal3 < 8; ++nLocal3)
    {
        pLocal1->p08->ap80[(unsigned long long)nLocal3] = nullptr;
        pLocal1->p08->apC0[(unsigned long long)nLocal3] = nullptr;
        pLocal1->p08->apFC8[(unsigned long long)nLocal3] = nullptr;
    }
    pLocal1->p08->n1C0 = 0;
    pLocal1->p08->n1C4 = 0;
    pLocal1->p08->n1DC = 0;
    nLocal3 = 0;
    for (; nLocal3 < 8; ++nLocal3)
    {
        sub_00000001441D34E0(&pLocal1->p08->at100[(unsigned long long)nLocal3]);
    }
    pLocal1->p08->p70 = nullptr;
    sub_00000001441C56B0(pLocal1);
    *pLocal1->p00 = 9;
    return pLocal1;
}
