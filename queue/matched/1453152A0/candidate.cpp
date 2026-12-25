// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1453152A0;
struct Object_1453152A0_1;
struct Object_1453152A0_2;
struct Object_1453152A0_3;
struct Object_1453152A0_3
{
    void* _unk0x00[3];
};
struct Object_1453152A0_2
{
    char _unk0x00[0x38];
    unsigned int n38;                       // 0x38
};
struct Object_1453152A0_1
{
    char _unk0x00[0x138];
    unsigned char n138;                     // 0x138
};
struct Object_1453152A0
{
    void* _unk0x00[3];
};

void* sub_0000000145157200(void*, void*);   // 0x0000000145157200
void* sub_0000000145167E40(void*);   // 0x0000000145167E40
void* sub_00000001453183A0(void*);   // 0x00000001453183A0
void* sub_000000014531A780(void*, void*);   // 0x000000014531A780
void* sub_000000014531D360(void*);   // 0x000000014531D360

// 0x00000001453152A0
void* sub_00000001453152A0(Object_1453152A0_1* pArg1, void* pArg2)
{
    Object_1453152A0 tLocal1;
    void* pLocal2;
    if (sub_000000014531D360(&pArg1->n138) != (void*)1 || ((Object_1453152A0_2*)sub_00000001453183A0((pLocal2 = &pArg1->n138, sub_000000014531A780(pLocal2, &tLocal1))))->n38 <= 3)
    {
        __stosb((unsigned char*)pArg2, 0, 56);
        sub_0000000145167E40(pArg2);
        return pArg2;
    }
    void* pLocal3 = &pArg1->n138;
    Object_1453152A0_3 tLocal4;
    sub_0000000145157200(pArg2, sub_00000001453183A0(sub_000000014531A780(pLocal3, &tLocal4)));
    return pArg2;
}
