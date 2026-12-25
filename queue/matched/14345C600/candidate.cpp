// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14345BFD0;
struct Object_14345C600;
struct Object_14345C600_1;
struct Object_14345C600_1
{
    void* _unk0x00[2];
};
struct Object_14345C600
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
};

int sub_00000001433DDFF0(void*);   // 0x00000001433DDFF0
void* sub_00000001433FE260(long long*, void*);   // 0x00000001433FE260
void* sub_00000001434251B0(void*, void*, void*);   // 0x00000001434251B0
char sub_000000014345BDD0(int);   // 0x000000014345BDD0
void* sub_000000014345BFD0(Object_14345BFD0*, unsigned char, void*);   // 0x000000014345BFD0

// 0x000000014345C600
void* sub_000000014345C600(Object_14345C600* pArg1, Object_14345C600_1* pArg2, int* pArg3)
{
    if (sub_000000014345BDD0(*pArg3))
        return pArg1;
    if (!sub_00000001433DDFF0(pArg2))
        return pArg1;
    if (pArg1->n38 > 0)
    {
        Object_14345C600* pLocal1 = pArg1;
        char cLocal2 = *(char*)sub_00000001433FE260((long long*)pLocal1, (void*)(long long)(pArg1->n38 - 1));
        if (cLocal2 != 92 && cLocal2 != 47)
            sub_000000014345BFD0((Object_14345BFD0*)pArg1, 92, pArg3);
    }
    Object_14345C600_1 tLocal3;
    tLocal3 = *pArg2;
    sub_00000001434251B0(pArg1, &tLocal3, pArg3);
    return pArg1;
}
