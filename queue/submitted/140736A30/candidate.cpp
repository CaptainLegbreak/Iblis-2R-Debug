// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140736A30;
struct Object_140736A30_1;
struct Object_140736A30_2;
struct Object_140736A30_3;
struct Object_14073B6D0;
struct Object_1415D1990;
struct Object_140736A30_3
{
    char _unk0x00[0x8];
};
struct Object_140736A30_2
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    char _unk0x28[0x78];
    Object_140736A30_3 tA0;                 // 0xA0
};
struct Object_140736A30_1
{
    void* _unk0x00[2];
};
struct Object_140736A30
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

void* sub_000000014040E7A0(void*, float);   // 0x000000014040E7A0
bool sub_00000001405349A0(void*);   // 0x00000001405349A0
bool sub_0000000140536030();   // 0x0000000140536030
bool sub_0000000140536DC0();   // 0x0000000140536DC0
void sub_0000000140736B80(void*);   // 0x0000000140736B80
void sub_0000000140736BB0(void*);   // 0x0000000140736BB0
void* sub_000000014073B6D0(Object_14073B6D0*);   // 0x000000014073B6D0
float sub_000000014073B920();   // 0x000000014073B920
void* sub_000000014158F810();   // 0x000000014158F810
void* sub_00000001415D1990(Object_1415D1990*, void**, void*);   // 0x00000001415D1990

// 0x0000000140736A30
void sub_0000000140736A30(Object_140736A30_2* pArg1, void* pArg2)
{
    if (sub_0000000140536DC0() && sub_0000000140536030())
    {
        if (sub_00000001405349A0(&pArg2))
        {
            Object_1415D1990* pLocal1 = (Object_1415D1990*)sub_000000014073B6D0((Object_14073B6D0*)sub_000000014158F810());
            Object_140736A30 tLocal2;
            tLocal2.f00 = *(float*)&pArg2;
            tLocal2.f04 = -*(float*)((char*)&pArg2 + 4);
            long long nLocal3 = *(long long*)&tLocal2;
            Object_140736A30_1 tLocal4;
            pArg1->tA0 = *(Object_140736A30_3*)sub_00000001415D1990(pLocal1, (void**)(&tLocal4), (void*)nLocal3);
            void* pLocal5 = sub_000000014040E7A0(&pArg1->tA0, sub_000000014073B920());
            pArg1->p20 = pLocal5;
        }
        else
            sub_0000000140736BB0(pArg1);
        return;
    }
    sub_0000000140736B80(pArg1);
}
