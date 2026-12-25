// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403841B0;
struct Object_143069C20;
struct Object_143069C20_1;
struct Object_143069C20_2;
struct Object_143069C20_2
{
    void* _unk0x00[2];
};
struct Object_143069C20_1
{
    void* _unk0x00[2];
};
struct Object_143069C20
{
    char _unk0x00[0x10];
};
struct Object_1403841B0
{
    void* _unk0x00[2];
};

void* sub_00000001403841B0(Object_1403841B0*);   // 0x00000001403841B0
void* sub_0000000140396840(void*);   // 0x0000000140396840
void sub_00000001406E4AA0(void*);   // 0x00000001406E4AA0
bool sub_0000000140F476F0(void*, void*, void*, int);   // 0x0000000140F476F0
void* sub_000000014306AD40(void*, void*, void*);   // 0x000000014306AD40
void sub_000000014306B270(void*, void*, void*, int);   // 0x000000014306B270
void* sub_000000014306C6C0(void*, void*, void*);   // 0x000000014306C6C0
void* sub_000000014306DA50(void*, void*);   // 0x000000014306DA50
void sub_000000014306E120(void*);   // 0x000000014306E120

// 0x0000000143069C20
void* sub_0000000143069C20(void* pArg1, void* pArg2)
{
    Object_1403841B0 tLocal1;
    sub_00000001403841B0(&tLocal1);
    sub_0000000140F476F0(pArg2, (void*)"parameterName", &tLocal1, 0);
    Object_143069C20 tLocal2;
    sub_000000014306B270(pArg2, (void*)"value", &tLocal2, 0);
    void* pLocal3 = sub_0000000140396840(&tLocal1);
    Object_143069C20_1 tLocal4;
    Object_143069C20_2 tLocal5;
    sub_000000014306AD40(&tLocal5, sub_000000014306C6C0(&tLocal4, &pLocal3, &tLocal2), nullptr);
    sub_000000014306E120(&tLocal4);
    sub_000000014306DA50(pArg1, &tLocal5);
    sub_00000001406E4AA0(&tLocal5);
    return pArg1;
}
