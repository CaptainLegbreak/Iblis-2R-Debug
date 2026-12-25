// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B18DE0;
struct Object_144B18DE0
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    int n30;                            // 0x30
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0

// 0x0000000144B18DE0
void* sub_0000000144B18DE0(Object_144B18DE0* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    void* pLocal1 = pArg1;
    int nLocal2;
    sub_00000001403353E0(pLocal1, pArg2, (unsigned long long)sub_0000000140335370(&nLocal2));
    pArg1->p28 = pArg3;
    pArg1->n30 = nArg4;
    return pArg1;
}
