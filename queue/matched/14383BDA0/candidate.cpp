// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14383BDA0;
struct Object_14383BDA0_1;
struct Object_14383BDA0_2;
struct Object_14383BDA0_3;
struct Object_14383BDA0_3
{
    void* _unk0x00[3];
};
struct Object_14383BDA0_2
{
    void* _unk0x00[3];
};
struct Object_14383BDA0_1
{
    void* _unk0x00[2];
};
struct Object_14383BDA0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void* sub_000000014383C030();   // 0x000000014383C030
void* sub_000000014383D810(void*, void*, unsigned char);   // 0x000000014383D810
void sub_000000014383D930(void*);   // 0x000000014383D930
void sub_000000014383DA70(void*);   // 0x000000014383DA70
bool sub_000000014383DC10(void*, void*);   // 0x000000014383DC10
void* sub_000000014383F440(void*, void*);   // 0x000000014383F440
void* sub_000000014383F530(void*, void*, void*);   // 0x000000014383F530

// 0x000000014383BDA0
bool sub_000000014383BDA0(void* pArg1)
{
    Object_14383BDA0* pLocal1 = (Object_14383BDA0*)sub_000000014383C030();
    Object_14383BDA0_1 tLocal2;
    sub_000000014383D810(&tLocal2, &pLocal1->n18, 1);
    Object_14383BDA0_2 tLocal3;
    Object_14383BDA0_3 tLocal4;
    bool bLocal5 = sub_000000014383DC10(sub_000000014383F530(pLocal1, &tLocal4, &pArg1), sub_000000014383F440(pLocal1, &tLocal3));
    sub_000000014383D930(&tLocal4);
    sub_000000014383D930(&tLocal3);
    sub_000000014383DA70(&tLocal2);
    return bLocal5;
}
