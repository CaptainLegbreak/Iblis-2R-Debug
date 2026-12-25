// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435C1B70;
struct Object_1435C1B70_1;
struct Object_1435C1B70_1
{
    char _unk0x00[0x28];
};
struct Object_1435C1B70
{
    char _unk0x00[0x28];
};

void sub_00000001435C12E0(void*, void*, void*, void*, unsigned char);   // 0x00000001435C12E0
void* sub_00000001435C1EA0(void*);   // 0x00000001435C1EA0

// 0x00000001435C1B70
void sub_00000001435C1B70(Object_1435C1B70* pArg1, Object_1435C1B70* pArg2, unsigned char nArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        Object_1435C1B70_1 tLocal3;
        tLocal3 = *(Object_1435C1B70_1*)sub_00000001435C1EA0(&pArg1[nLocal2]);
        sub_00000001435C12E0(pArg1, (void*)nLocal2, (void*)nLocal1, sub_00000001435C1EA0(&tLocal3), nArg3);
        if (nLocal2 == 0)
            break;
        --nLocal2;
    }
}
