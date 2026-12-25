// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140876080;
struct Object_140876080_1;
struct Object_140876080_2;
struct Object_140876080_2
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_140876080_1
{
    void* _unk0x00[4];
};
struct Object_140876080
{
    void* _unk0x00[3];
};

bool sub_0000000140878090(void*, void*);   // 0x0000000140878090
void* sub_00000001408782A0(void*);   // 0x00000001408782A0
void* sub_00000001408782C0(void*);   // 0x00000001408782C0
int sub_0000000140878910(void*);   // 0x0000000140878910
void* sub_00000001408793B0(void*, void*);   // 0x00000001408793B0
void* sub_0000000140879750(void*, void*);   // 0x0000000140879750

// 0x0000000140876080
int sub_0000000140876080(void* pArg1)
{
    int nLocal1 = 0;
    void* pLocal2 = pArg1;
    Object_140876080 tLocal3;
    sub_00000001408793B0(pLocal2, &tLocal3);
    Object_140876080_1 tLocal4;
    sub_0000000140879750(pLocal2, &tLocal4);
    for (; sub_0000000140878090(&tLocal3, &tLocal4); sub_00000001408782C0(&tLocal3))
    {
        Object_140876080_2* pLocal5 = (Object_140876080_2*)sub_00000001408782A0(&tLocal3);
        nLocal1 += sub_0000000140878910(&pLocal5->n28);
    }
    return nLocal1;
}
