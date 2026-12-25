// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14113A6A0;
struct Object_14113A6A0_1;
struct Object_14113A6A0_2;
struct Object_14113A6A0_3;
struct Object_14113A6A0_4;
struct Object_14113A6A0_4
{
    void* _unk0x00[2];
};
struct Object_14113A6A0_3
{
    void* _unk0x00[2];
};
struct Object_14113A6A0_2
{
    void* _unk0x00[2];
};
struct Object_14113A6A0_1
{
    void* _unk0x00[2];
};
struct Object_14113A6A0
{
    void* _unk0x00[2];
};

void* sub_0000000140675AB0(void*, void*);   // 0x0000000140675AB0
void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a destructor, called for a part of the object
bool sub_0000000141049200(void*, void*);   // 0x0000000141049200
void* sub_000000014113DD30(void*, void*, void*, unsigned char, unsigned char);   // 0x000000014113DD30
void sub_00000001411BFC20(void*, void*, void*);   // 0x00000001411BFC20
void* sub_000000014129EF10(void*, void*, void*);   // 0x000000014129EF10
void* sub_00000001412A1440(void*, void*, void*);   // 0x00000001412A1440
class EntitySystem
{
public:
    static void* GetInstance();   // 0x00000001416F7130
};
void* sub_00000001416F73F0(void*);   // 0x00000001416F73F0

// 0x000000014113A6A0
void sub_000000014113A6A0(void* pArg1, void* pArg2)
{
    if (!pArg2)
        return;
    Object_14113A6A0 tLocal1;
    sub_000000014113DD30(pArg1, &tLocal1, pArg2, 1, 0);
    if (sub_0000000141049200(&tLocal1, nullptr))
    {
        sub_0000000140679190(&tLocal1);
        return;
    }
    void* pLocal2 = sub_00000001416F73F0(EntitySystem::GetInstance());
    if (!pLocal2)
    {
        sub_0000000140679190(&tLocal1);
        return;
    }
    Object_14113A6A0_1 tLocal3;
    sub_000000014129EF10(&tLocal3, pArg1, &pLocal2);
    Object_14113A6A0_2 tLocal4;
    Object_14113A6A0_3 tLocal5;
    tLocal5 = *(Object_14113A6A0_3*)sub_00000001412A1440(&tLocal4, &tLocal3, &pLocal2);
    Object_14113A6A0_3 tLocal6;
    tLocal6 = tLocal5;
    Object_14113A6A0_4 tLocal7;
    Object_14113A6A0_4* pLocal8 = &tLocal7;
    void* pLocal9 = sub_0000000140675AB0(pLocal8, &tLocal1);
    void* pLocal10 = pLocal2;
    Object_14113A6A0_3 tLocal11;
    tLocal11 = tLocal6;
    sub_00000001411BFC20(pLocal10, pLocal9, &tLocal11);
    sub_0000000140679190(&tLocal1);
}
