// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DE9CD0;
struct Object_143DE9CD0_1;
struct Object_143DE9CD0_2;
struct Object_143DE9CD0_3;
struct Object_143DE9CD0_4;
struct Object_143DE9CD0_4
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};
struct Object_143DE9CD0_3
{
    void* _unk0x00[2];
};
struct Object_143DE9CD0_2
{
    void* _unk0x00[2];
};
struct Object_143DE9CD0_1
{
    void* _unk0x00[3];
};
struct Object_143DE9CD0
{
    void* _unk0x00[2];
};

void* sub_00000001403D46C0(void*, float, float, float, float);   // 0x00000001403D46C0

// 0x0000000143DE9CD0
void* sub_0000000143DE9CD0(Object_143DE9CD0_4* pArg1, Object_143DE9CD0* pArg2)
{
    Object_143DE9CD0 tLocal1;
    sub_00000001403D46C0(&tLocal1, 0.75f, 0.75f, 0.75f, 1.0f);
    Object_143DE9CD0_1 tLocal2;
    Object_143DE9CD0_2 tLocal3;
    Object_143DE9CD0_3 tLocal4;
    switch (pArg1->n18)
    {
    case 1:
        tLocal1 = *(Object_143DE9CD0*)sub_00000001403D46C0(&tLocal4, 0.75f, 0.75f, 0.25f, 1.0f);
        break;
    case 3:
        tLocal1 = *(Object_143DE9CD0*)sub_00000001403D46C0(&tLocal3, 0.25f, 0.75f, 0.25f, 1.0f);
        break;
    case 2:
        tLocal1 = *(Object_143DE9CD0*)sub_00000001403D46C0(&tLocal2, 0.25f, 0.75f, 0.75f, 1.0f);
    }
    *pArg2 = tLocal1;
    return pArg2;
}
