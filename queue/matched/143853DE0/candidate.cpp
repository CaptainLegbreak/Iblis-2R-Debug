// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143853DE0;
struct Object_143853DE0_1;
struct Object_143853DE0_2;
struct Object_143853DE0_3;
struct Object_143853DE0_4;
struct Object_143853DE0_5;
struct Object_143853DE0_6;
struct Object_143853DE0_7;
struct Object_143853DE0_7
{
    void* _unk0x00[3];
};
struct Object_143853DE0_6
{
    void* _unk0x00[2];
};
struct Object_143853DE0_5
{
    void* _unk0x00[2];
};
struct Object_143853DE0_4
{
    void* _unk0x00[2];
};
struct Object_143853DE0_3
{
    void* _unk0x00[2];
};
struct Object_143853DE0_2
{
    void* _unk0x00[2];
};
struct Object_143853DE0_1
{
    void* _unk0x00[2];
};
struct Object_143853DE0
{
    void* _unk0x00[3];
};

void* sub_000000014382B2C0(void*, int, int, int, unsigned char);   // 0x000000014382B2C0
void sub_000000014382B390(void*, void*, void*);   // 0x000000014382B390
void* sub_0000000143840A20(void*);   // 0x0000000143840A20
void* sub_0000000143848A90(void*);   // 0x0000000143848A90
void sub_00000001438495F0(void*);   // 0x00000001438495F0
void* sub_000000014384A6A0(void*, void*);   // 0x000000014384A6A0

// 0x0000000143853DE0
void sub_0000000143853DE0(void* pArg1, int nArg2)
{
    Object_143853DE0 tLocal1;
    sub_0000000143848A90(&tLocal1);
    if (nArg2 & 0x30)
    {
        if (nArg2 & 0x10)
        {
            Object_143853DE0_1 tLocal2;
            sub_000000014382B390(&tLocal1, (void*)"Y", sub_000000014382B2C0(&tLocal2, 1, 1, 1, 0));
        }
        if (nArg2 & 0x20)
        {
            Object_143853DE0_2 tLocal3;
            sub_000000014382B390(&tLocal1, (void*)"RY", sub_000000014382B2C0(&tLocal3, 1, 2, 2, 1));
            Object_143853DE0_3 tLocal4;
            sub_000000014382B390(&tLocal1, (void*)"BY", sub_000000014382B2C0(&tLocal4, 1, 2, 2, 1));
        }
    }
    else
    {
        if (nArg2 & 1)
        {
            Object_143853DE0_4 tLocal5;
            sub_000000014382B390(&tLocal1, (void*)"R", sub_000000014382B2C0(&tLocal5, 1, 1, 1, 0));
        }
        if (nArg2 & 2)
        {
            Object_143853DE0_5 tLocal6;
            sub_000000014382B390(&tLocal1, (void*)"G", sub_000000014382B2C0(&tLocal6, 1, 1, 1, 0));
        }
        if (nArg2 & 4)
        {
            Object_143853DE0_6 tLocal7;
            sub_000000014382B390(&tLocal1, (void*)"B", sub_000000014382B2C0(&tLocal7, 1, 1, 1, 0));
        }
    }
    if (nArg2 & 8)
    {
        Object_143853DE0_7 tLocal8;
        sub_000000014382B390(&tLocal1, (void*)"A", sub_000000014382B2C0(&tLocal8, 1, 1, 1, 0));
    }
    sub_000000014384A6A0(sub_0000000143840A20(pArg1), &tLocal1);
    sub_00000001438495F0(&tLocal1);
}
