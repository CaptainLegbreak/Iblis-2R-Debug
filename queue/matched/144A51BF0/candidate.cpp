// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_144A51BF0;
struct Object_144A51BF0_1;
struct Object_144A51BF0_2;
struct Object_144A51BF0_3;
struct Object_144A51BF0_4;
struct Object_144A51BF0_4
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_144A51BF0_3
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_144A51BF0_2
{
    void* _unk0x00[3];
};
struct Object_144A51BF0_1
{
    void* _unk0x00[3];
};
struct Object_144A51BF0
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_000000014039A230(void*, void*, void*, void*);   // 0x000000014039A230
void* sub_00000001403C3A70(void*, void*, void*, void*);   // 0x00000001403C3A70
bool sub_00000001404777B0(void*, void*);   // 0x00000001404777B0
void* sub_000000014047E290(void*, void*);   // 0x000000014047E290
void* sub_0000000140BC4480(void*, void*, void*);   // 0x0000000140BC4480
void* sub_0000000144A51FF0(void*);   // 0x0000000144A51FF0
void* sub_0000000144A52020(void*, void*, void*);   // 0x0000000144A52020

// 0x0000000144A51BF0
void* sub_0000000144A51BF0(void* pArg1, void* pArg2, void* pArg3)
{
    Buffer tLocal1;
    D2Value1414FAA90Strc(&tLocal1, pArg2);
    Object_144A51BF0* pLocal2 = (Object_144A51BF0*)sub_0000000140BC4480(&tLocal1, (void*)"${", nullptr);
    while (pLocal2 != (Object_144A51BF0*)-1)
    {
        long long nLocal3 = (long long)sub_0000000140BC4480(&tLocal1, (void*)"}", pLocal2);
        if (nLocal3 == -1)
            break;
        long long nLocal4 = nLocal3 - (long long)(&pLocal2->n02);
        Buffer tLocal5;
        sub_000000014039A230(&tLocal1, &tLocal5, &pLocal2->n02, (void*)nLocal4);
        Object_144A51BF0_1 tLocal6;
        sub_0000000144A52020(pArg3, &tLocal6, &tLocal5);
        long long nLocal7 = nLocal3 + 1;
        Object_144A51BF0_2 tLocal8;
        if (sub_00000001404777B0(&tLocal6, sub_000000014047E290(pArg3, &tLocal8)))
        {
            sub_00000001403C3A70(&tLocal1, pLocal2, (void*)(nLocal4 + 3), &((Object_144A51BF0_3*)sub_0000000144A51FF0(&tLocal6))->n28);
            nLocal7 = (long long)pLocal2 + (long long)sub_0000000140363840(&((Object_144A51BF0_4*)sub_0000000144A51FF0(&tLocal6))->n28);
        }
        pLocal2 = (Object_144A51BF0*)sub_0000000140BC4480(&tLocal1, (void*)"${", (void*)nLocal7);
        FreeBuffer(tLocal5);
    }
    sub_0000000140335390(pArg1, &tLocal1);
    FreeBuffer(tLocal1);
    return pArg1;
}
