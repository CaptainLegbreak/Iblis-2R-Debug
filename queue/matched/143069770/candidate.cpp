// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403841B0;
struct Object_143069770;
struct Object_143069770_1;
struct Object_143069770_1
{
    void* _unk0x00[2];
};
struct Object_143069770
{
    void* _unk0x00[2];
};
struct Object_1403841B0
{
    void* _unk0x00[2];
};

void* sub_00000001403841B0(Object_1403841B0*);   // 0x00000001403841B0
void* sub_0000000140396840(void*);   // 0x0000000140396840
bool sub_000000014052CFF0(void*, void*, void*, int);   // 0x000000014052CFF0
void sub_00000001406E4AA0(void*);   // 0x00000001406E4AA0
bool sub_0000000140F476F0(void*, void*, void*, int);   // 0x0000000140F476F0
void* sub_000000014306AE20(void*, void*, void*);   // 0x000000014306AE20
void* sub_000000014306C8E0(void*, void*, void*);   // 0x000000014306C8E0
void* sub_000000014306DA50(void*, void*);   // 0x000000014306DA50
void sub_000000014306E1A0(void*);   // 0x000000014306E1A0

// 0x0000000143069770
void* sub_0000000143069770(void* pArg1, void* pArg2)
{
    Object_1403841B0 tLocal1;
    sub_00000001403841B0(&tLocal1);
    sub_0000000140F476F0(pArg2, (void*)"parameterName", &tLocal1, 0);
    void* pLocal2;
    sub_000000014052CFF0(pArg2, (void*)"value", &pLocal2, 0);
    void* pLocal3 = sub_0000000140396840(&tLocal1);
    Object_143069770 tLocal4;
    Object_143069770_1 tLocal5;
    sub_000000014306AE20(&tLocal5, sub_000000014306C8E0(&tLocal4, &pLocal3, &pLocal2), nullptr);
    sub_000000014306E1A0(&tLocal4);
    sub_000000014306DA50(pArg1, &tLocal5);
    sub_00000001406E4AA0(&tLocal5);
    return pArg1;
}
