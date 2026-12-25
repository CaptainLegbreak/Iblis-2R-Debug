// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DE2860;
struct Object_143DE2860_1;
struct Object_143DE2860_1
{
    void* _unk0x00[2];
};
struct Object_143DE2860
{
    void* _unk0x00[2];
};

void* sub_00000001403D46C0(void*, float, float, float, float);   // 0x00000001403D46C0
void* sub_0000000142996170(int);   // 0x0000000142996170

// 0x0000000143DE2860
void* sub_0000000143DE2860(Object_143DE2860* pArg1, unsigned char nArg2)
{
    Object_143DE2860 tLocal1;
    tLocal1 = *(Object_143DE2860*)sub_0000000142996170(21);
    if (nArg2)
    {
        Object_143DE2860_1 tLocal2;
        tLocal1 = *(Object_143DE2860*)sub_00000001403D46C0(&tLocal2, 0.75f, 0.75f, 0.25f, 1.0f);
    }
    *pArg1 = tLocal1;
    return pArg1;
}
