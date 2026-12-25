// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141438920;
struct Object_141438920_1;
struct Object_141438920_2;
struct Object_141438920_3;
struct Object_141438920_4;
struct Object_141438920_5;
struct Object_141438920_6;
struct Object_141438920_5
{
    char _unk0x00[0x8];
};
struct Object_141438920_6
{
    char _unk0x00[0x18];
    Object_141438920_5 t18;                 // 0x18
};
struct Object_141438920_3
{
    char _unk0x00[0x8];
};
struct Object_141438920_4
{
    char _unk0x00[0x10];
    Object_141438920_3 t10;                 // 0x10
};
struct Object_141438920_2
{
    void* _unk0x00[2];
};
struct Object_141438920_1
{
    char _unk0x00[0x10];
    Object_141438920_3 t10;                 // 0x10
    Object_141438920_5 t18;                 // 0x18
};
struct Object_141438920
{
    void* _unk0x00[2];
};

void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a destructor, called for a part of the object
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
bool sub_000000014119D040(void*, void*);   // 0x000000014119D040
void* sub_00000001413ED410(void*, void*);   // 0x00000001413ED410
void* sub_000000014143DDD0(void*, void*);   // 0x000000014143DDD0
void* sub_00000001414406B0(void*);   // 0x00000001414406B0

// 0x0000000141438920
bool sub_0000000141438920(Object_141438920_1* pArg1, void* pArg2)
{
    bool bLocal1 = false;
    for (int nLocal2 = 0; (unsigned long long)(long long)nLocal2 < (unsigned long long)sub_00000001414406B0(pArg2) && !bLocal1; ++nLocal2)
    {
        void* pLocal3 = sub_000000014143DDD0(pArg2, (void*)(long long)nLocal2);
        Object_141438920 tLocal4;
        sub_00000001413ED410(pLocal3, &tLocal4);
        if (sub_000000014067AF70(&tLocal4))
        {
            Object_141438920_1* pLocal5 = pArg1;
            Object_141438920_2 tLocal6;
            bool bLocal7 = sub_000000014119D040(&tLocal4, sub_00000001413ED410(pLocal5, &tLocal6));
            sub_0000000140679190(&tLocal6);
            if (bLocal7)
            {
                pArg1->t10 = ((Object_141438920_4*)sub_000000014143DDD0(pArg2, (void*)(long long)nLocal2))->t10;
                pArg1->t18 = ((Object_141438920_6*)sub_000000014143DDD0(pArg2, (void*)(long long)nLocal2))->t18;
                bLocal1 = true;
            }
        }
        sub_0000000140679190(&tLocal4);
    }
    return bLocal1;
}
