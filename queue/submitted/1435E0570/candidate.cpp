// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435E0570;
struct Object_1435E0570_1;
struct Object_1435E0570_1
{
    void* _unk0x00[2];
};
struct Object_1435E0570
{
    char _unk0x00[0x10];
};

void sub_00000001435E0070(void*, void*, void*, void*, void*);   // 0x00000001435E0070
void* sub_00000001435E0480(void*);   // 0x00000001435E0480

// 0x00000001435E0570
void sub_00000001435E0570(Object_1435E0570* pArg1, Object_1435E0570* pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    --pArg2;
    Object_1435E0570_1 tLocal2;
    tLocal2 = *(Object_1435E0570_1*)sub_00000001435E0480(pArg2);
    *pArg2 = *(Object_1435E0570*)sub_00000001435E0480(pArg1);
    sub_00000001435E0070(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_00000001435E0480(&tLocal2), pArg3);
}
