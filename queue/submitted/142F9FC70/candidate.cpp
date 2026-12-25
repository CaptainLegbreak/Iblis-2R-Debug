// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_14046D230_2;
struct Object_142F9FC70;
struct Object_142F9FC70_1;
struct Object_142F9FC70_2;
struct Object_142F9FC70
{
    char _unk0x00[0x210];
    __m128 n210;                        // 0x210
};
struct Object_142F9FC70_1
{
    int _unk0x00[3];
};
struct Object_142F9FC70_2
{
    void* _unk0x00[1];
};

void* sub_000000014046D230(Object_14046D230_2*, void*);   // 0x000000014046D230

// 0x0000000142F9FC70
void* sub_0000000142F9FC70(Object_142F9FC70* pArg1, void* pArg2)
{
    __m128 nLocal1 = pArg1->n210;
    Object_142F9FC70_2 tLocal2;
    *(Object_142F9FC70_1*)pArg2 = *(Object_142F9FC70_1*)sub_000000014046D230((Object_14046D230_2*)(&tLocal2), &nLocal1);
    return pArg2;
}
