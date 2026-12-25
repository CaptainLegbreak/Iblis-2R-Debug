// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AF8980;
struct Object_142AF8980_1;
struct Object_142AF8980_1
{
    void* _unk0x00[4];
};
struct Object_142AF8980
{
    char _unk0x00[0x20];
};

void* sub_0000000142AF86D0(void*, void*, void*, void*, unsigned char);   // 0x0000000142AF86D0
void* sub_0000000142AF8BA0(void*);   // 0x0000000142AF8BA0
void* sub_0000000142AFFE20(void*, void*);   // 0x0000000142AFFE20
void sub_0000000142B005E0(void*);   // 0x0000000142B005E0

// 0x0000000142AF8980
void sub_0000000142AF8980(Object_142AF8980* pArg1, Object_142AF8980* pArg2, unsigned char nArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        Object_142AF8980_1 tLocal3;
        sub_0000000142AFFE20(&tLocal3, sub_0000000142AF8BA0(&pArg1[nLocal2]));
        sub_0000000142AF86D0(pArg1, (void*)nLocal2, (void*)nLocal1, sub_0000000142AF8BA0(&tLocal3), nArg3);
        if (nLocal2 == 0)
        {
            sub_0000000142B005E0(&tLocal3);
            break;
        }
        --nLocal2;
        sub_0000000142B005E0(&tLocal3);
    }
}
