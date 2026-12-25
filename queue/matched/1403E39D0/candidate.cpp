// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140335E50;
struct Object_140335E50_1;
struct Object_140336000;
struct Object_140336000
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    long long n10;                          // 0x10
};

bool sub_0000000140334F40(void*, void*);   // 0x0000000140334F40
void* sub_00000001403352C0(void*);   // 0x00000001403352C0
void sub_0000000140335E50(Object_140335E50*, Object_140335E50_1*);   // 0x0000000140335E50
void sub_0000000140336000(Object_140336000*, void*);   // 0x0000000140336000
void* sub_0000000140336210(void*, void*, void*);   // 0x0000000140336210
void sub_0000000140336510(void*, void*);   // 0x0000000140336510
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void sub_00000001403E3620(void*);   // 0x00000001403E3620

// 0x00000001403E39D0
void sub_00000001403E39D0(Object_140336000* pArg1, void* pArg2)
{
    sub_00000001403E3620(pArg1);
    long long nLocal1 = (long long)sub_000000014033EFC0(pArg2);
    if ((unsigned long long)nLocal1 <= (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
    {
        void* pLocal2 = sub_000000014033DF70(pArg2);
        void* pLocal3 = pArg1->p00;
        sub_0000000140336210(pLocal3, pLocal2, (void*)nLocal1);
        sub_0000000140336000(pArg1, (void*)nLocal1);
        return;
    }
    if (sub_0000000140334F40(pArg1, pArg2))
    {
        sub_0000000140336510(pArg1, (void*)nLocal1);
        void* pLocal4 = sub_000000014033DF70(pArg2);
        void* pLocal5 = pArg1->p00;
        sub_0000000140336210(pLocal5, pLocal4, (void*)nLocal1);
        sub_0000000140336000(pArg1, (void*)nLocal1);
        return;
    }
    sub_0000000140335E50((Object_140335E50*)pArg1, (Object_140335E50_1*)sub_00000001403352C0(pArg2));
}
