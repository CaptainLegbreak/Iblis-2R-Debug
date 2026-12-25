// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_141565830;
struct sub_000000014033A950_Object;
struct Object_141565830
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000140352640(void*, void*);   // 0x0000000140352640
void sub_0000000143700340(void*, void*);   // 0x0000000143700340
void sub_0000000143700370(void*);   // 0x0000000143700370
void* sub_0000000143717680(void*, void*, void*);   // 0x0000000143717680
void sub_0000000143717B10(void*, void*);   // 0x0000000143717B10
void* sub_0000000143717BD0(void*);   // 0x0000000143717BD0

// 0x0000000141565830
void* sub_0000000141565830(Object_141565830* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n28);
    void* pLocal2 = sub_0000000143717680(pArg1->p20, pArg4, pArg3);
    if (!pLocal2)
    {
        void* pLocal3 = nullptr;
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
        return pLocal3;
    }
    sub_0000000143700340(pLocal2, pArg3);
    if (pArg2)
    {
        void* pLocal4 = sub_0000000143717BD0(pArg2);
        long long nLocal5 = *(long long*)sub_0000000140352640(&pLocal4, &pArg3);
        memcpy(pLocal2, pArg2, nLocal5);
        sub_0000000143700370(pArg2);
        sub_0000000143717B10(pArg1->p20, pArg2);
    }
    void* pLocal6 = pLocal2;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return pLocal6;
}
