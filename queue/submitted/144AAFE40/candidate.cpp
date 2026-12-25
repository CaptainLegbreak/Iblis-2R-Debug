// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403C48E0_1;
struct Object_144AAFE40;
struct Object_144AAFE40
{
    char _unk0x00[0x50];
    void* p50;                          // 0x50
    char _unk0x58[0x18];
    void* p70;                          // 0x70
};

void* sub_00000001403C48E0(Object_1403C48E0_1*, void*, void*);   // 0x00000001403C48E0

// 0x0000000144AAFE40
unsigned long long sub_0000000144AAFE40(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_144AAFE40* pLocal2 = (Object_144AAFE40*)pArg4;
    unsigned long long nLocal1 = (long long)pArg2 * (long long)pArg3;
    void* pLocal3 = pLocal2->p70;
    sub_00000001403C48E0((Object_1403C48E0_1*)pLocal3, pArg1, (void*)nLocal1);
    pLocal2->p50 = (char*)pLocal2->p50 + nLocal1;
    return nLocal1;
}
