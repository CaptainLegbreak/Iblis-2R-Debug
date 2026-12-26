// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143EB79D0;
struct Object_143EB79D0_1;
struct Object_143EB79D0_2;
struct Object_143EB79D0
{
    char _unk0x00[0x50];
    int n50;                            // 0x50
    char _unk0x54[0x4];
    void* p58;                          // 0x58
};
struct Object_143EB79D0_1
{
    int _unk0x00[5];
};
#pragma pack(push, 1)
struct Object_143EB79D0_2
{
    char _unk0x00[0xA];
    unsigned short n0A;                 // 0x0A
    void* p0C;                          // 0x0C
};
#pragma pack(pop)


// 0x0000000143EB79D0
void* sub_0000000143EB79D0(Object_143EB79D0* pArg1, void* pArg2)
{
    void* pLocal1 = (void*)((long long)pArg1->n50 * 20);
    int nLocal2 = 0;
    for (; nLocal2 < pArg1->n50; ++nLocal2)
    {
        Object_143EB79D0_2* pLocal3 = (Object_143EB79D0_2*)((Object_143EB79D0_1*)pArg1->p58 + nLocal2);
        pLocal3->p0C = (void*)(((unsigned int)(*(int*)((char*)pLocal3 + 16))) + (long long)pArg2);
        pLocal1 = &((char*)pLocal1)[(unsigned int)pLocal3->n0A];
    }
    return pLocal1;
}
