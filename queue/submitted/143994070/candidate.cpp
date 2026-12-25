// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143994070;
struct Object_143994070_1;
struct Object_143994070_2;
struct Object_143994070
{
    void* _unk0x00[3];
};
struct Object_143994070_1
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x197];
    void* p1F0;                         // 0x1F0
};
struct Object_143994070_2
{
    char _unk0x00[0x8];
    Object_143994070_1* p08;            // 0x08
};

void* sub_000000014383D810(void*, void*, unsigned char);   // 0x000000014383D810
void sub_000000014383DA70(void*);   // 0x000000014383DA70

// 0x0000000143994070
void* sub_0000000143994070(Object_143994070_2* pArg1)
{
    Object_143994070 tLocal2;
    sub_000000014383D810(&tLocal2, pArg1->p08->p1F0, 1);
    void* pLocal1 = &pArg1->p08->n58;
    sub_000000014383DA70(&tLocal2);
    return pLocal1;
}
