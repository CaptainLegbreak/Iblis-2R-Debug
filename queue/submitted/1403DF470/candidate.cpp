// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403DBE10;
struct Object_1403DC2A0;
struct Object_1403DC2A0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    long long n10;                          // 0x10
    long long n18;                          // 0x18
    long long n20;                          // 0x20
};

void* sub_00000001403DBE10(Object_1403DBE10*);   // 0x00000001403DBE10
void* sub_00000001403DC2A0(Object_1403DC2A0*);   // 0x00000001403DC2A0
void* sub_00000001403DF2E0(void*, void*, void*, void*);   // 0x00000001403DF2E0

// 0x00000001403DF470
void sub_00000001403DF470(Object_1403DC2A0* pArg1, long long nArg2)
{
    long long nLocal1 = (long long)sub_00000001403DC2A0(pArg1);
    void* pLocal2 = pArg1->p00;
    void* pLocal3 = sub_00000001403DBE10((Object_1403DBE10*)pArg1);
    long long nLocal4 = pArg1->n10;
    pArg1->n10 = (long long)sub_00000001403DF2E0(pLocal2, (void*)nLocal4, pLocal3, (void*)nArg2);
    pArg1->n18 = pArg1->n10 + nLocal1;
    pArg1->n20 = pArg1->n10 + nArg2;
}
