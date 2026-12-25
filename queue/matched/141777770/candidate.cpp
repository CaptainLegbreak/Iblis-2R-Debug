// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14068C0B0;
struct Object_141777770;
struct Object_141777770_1;
struct Object_141777770_2;
struct Object_141777770_2
{
    void* _unk0x00[4];
};
struct Object_141777770_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
};
struct Object_141777770
{
    unsigned char n00;                      // 0x00
};

bool sub_000000014067AFE0(void*);   // 0x000000014067AFE0
void* sub_000000014068C0B0(Object_14068C0B0*);   // 0x000000014068C0B0
void* sub_00000001406E60E0(void*, void*);   // 0x00000001406E60E0
void* sub_0000000141783330(void*);   // 0x0000000141783330
void sub_0000000141784FD0(void*, void*);   // 0x0000000141784FD0
void* sub_000000014179F6F0(void*, void*);   // 0x000000014179F6F0

// 0x0000000141777770
void sub_0000000141777770(Object_141777770* pArg1, void* pArg2)
{
    for (long long nLocal1 = (long long)sub_000000014068C0B0((Object_14068C0B0*)(&pArg1->n00)); nLocal1 != 0; --nLocal1)
    {
        Object_141777770* pLocal2 = pArg1;
        Object_141777770_1* pLocal3 = (Object_141777770_1*)sub_00000001406E60E0(pLocal2, (void*)(nLocal1 - 1));
        if (sub_000000014067AFE0(&pLocal3->n20))
        {
            void* pLocal4 = sub_0000000141783330(&pLocal3->n00);
            Object_141777770_2 tLocal5;
            sub_0000000141784FD0(&pArg2, sub_000000014179F6F0(pLocal4, &tLocal5));
        }
    }
}
