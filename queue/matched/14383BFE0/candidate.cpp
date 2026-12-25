// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14383BFE0;
struct Object_14383BFE0_1;
struct Object_14383BFE0
{
    void* _unk0x00[3];
};
struct Object_14383BFE0_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};

void* sub_000000014383C030();   // 0x000000014383C030
void* sub_000000014383D810(void*, void*, unsigned char);   // 0x000000014383D810
void sub_000000014383DA70(void*);   // 0x000000014383DA70
void sub_000000014383F490(void*, void*);   // 0x000000014383F490

// 0x000000014383BFE0
void sub_000000014383BFE0(void* pArg1)
{
    Object_14383BFE0_1* pLocal1 = (Object_14383BFE0_1*)sub_000000014383C030();
    Object_14383BFE0 tLocal2;
    sub_000000014383D810(&tLocal2, &pLocal1->n18, 1);
    sub_000000014383F490(pLocal1, &pArg1);
    sub_000000014383DA70(&tLocal2);
}
