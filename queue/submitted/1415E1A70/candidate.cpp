// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415E1A70;
struct Object_1415E1A70_1;
struct Object_1415E1A70_1
{
    char _unk0x00[0x40];
};
struct Object_1415E1A70
{
    char _unk0x00[0x40];
};

void* sub_00000001415E1840(void*, void*, void*, void*, void*);   // 0x00000001415E1840
void* sub_00000001415E1BC0(void*);   // 0x00000001415E1BC0
void* sub_00000001415E2A60(void*, void*);   // 0x00000001415E2A60
float sub_00000001415E2E90(void*);   // 0x00000001415E2E90

// 0x00000001415E1A70
void sub_00000001415E1A70(Object_1415E1A70* pArg1, Object_1415E1A70* pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        Object_1415E1A70_1 tLocal3;
        sub_00000001415E2A60(&tLocal3, sub_00000001415E1BC0(&pArg1[nLocal2]));
        sub_00000001415E1840(pArg1, (void*)nLocal2, (void*)nLocal1, sub_00000001415E1BC0(&tLocal3), pArg3);
        if (nLocal2 == 0)
        {
            sub_00000001415E2E90(&tLocal3);
            break;
        }
        --nLocal2;
        sub_00000001415E2E90(&tLocal3);
    }
}
