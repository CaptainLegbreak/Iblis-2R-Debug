// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444745E0;
struct Object_1444745E0_1;
struct Object_1444745E0_2;
struct Object_1444745E0_3;
struct Object_1444745E0_4;
struct Object_1444745E0
{
    char _unk0x00[0x35C];
    int n35C;                           // 0x35C
    char _unk0x360[0x8];
    int n368;                           // 0x368
    char _unk0x36C[0x5C];
    void* p3C8;                         // 0x3C8
    void* p3D0;                         // 0x3D0
    void* p3D8;                         // 0x3D8
    void* p3E0;                         // 0x3E0
    char _unk0x3E8[0x18];
    void* p400;                         // 0x400
    void* p408;                         // 0x408
    void* p410;                         // 0x410
    void* p418;                         // 0x418
};
struct Object_1444745E0_1
{
    int _unk0x00[17];
};
struct Object_1444745E0_2
{
    int _unk0x00[17];
};
struct Object_1444745E0_3
{
    long long _unk0x00[1];
};
struct Object_1444745E0_4
{
    long long _unk0x00[1];
};

extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001444745E0
void* sub_00000001444745E0(Object_1444745E0* pArg1)
{
    pArg1->p3D0 = &((Object_1444745E0_1*)pArg1->p3C8)[pArg1->n368] + 1;
    memset(pArg1->p3C8, 0, (long long)(pArg1->n368 * (pArg1->n35C + 1)) * 68);
    pArg1->p3E0 = &((Object_1444745E0_2*)pArg1->p3D8)[pArg1->n368] + 1;
    memset(pArg1->p3D8, 0, (long long)pArg1->n368 * 68);
    int nLocal1 = 1;
    for (; nLocal1 < pArg1->n35C + 1; ++nLocal1)
    {
        memset((Object_1444745E0_2*)pArg1->p3D8 + (nLocal1 * pArg1->n368), 0, 68);
    }
    pArg1->p408 = &((Object_1444745E0_3*)pArg1->p400)[pArg1->n368] + 1;
    pArg1->p418 = &((Object_1444745E0_4*)pArg1->p410)[pArg1->n368] + 1;
    return memset(pArg1->p400, 0, (long long)(pArg1->n368 * (pArg1->n35C + 1)) << 3);
}
