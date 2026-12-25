// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14518DC20;
struct Object_14518DC20_1;
struct Object_14518DC20_2;
struct Object_14518DC20_3;
struct Object_14519F890_Arg3;
struct Object_14519F890_Arg3
{
    char _unk0x00[0x18];
};
struct Object_14518DC20_3
{
    void* _unk0x00[3];
};
struct Object_14518DC20_2
{
    void* _unk0x00[3];
};
struct Object_14518DC20_1
{
    void* _unk0x00[3];
};
struct Object_14518DC20
{
    void* _unk0x00[3];
};

void* sub_00000001451897E0(void*, void*);   // 0x00000001451897E0
void sub_0000000145193280(void*);   // 0x0000000145193280
bool sub_0000000145194860(void*, void*);   // 0x0000000145194860
void* sub_00000001451955B0(void*);   // 0x00000001451955B0
void* sub_00000001451958E0(void*);   // 0x00000001451958E0
bool sub_0000000145195EE0(void*, void*);   // 0x0000000145195EE0
void* sub_000000014519CBA0(void*, void*);   // 0x000000014519CBA0
void* sub_000000014519DF80(void*, void*);   // 0x000000014519DF80
void* sub_000000014519F890(void*, void*, Object_14519F890_Arg3);   // 0x000000014519F890

// 0x000000014518DC20
void* sub_000000014518DC20(void* pArg1, void* pArg2)
{
    long long nLocal1 = 0;
    Object_14518DC20 tLocal2;
    sub_000000014519CBA0(pArg1, &tLocal2);
    Object_14518DC20_1 tLocal3;
    while (sub_0000000145194860(&tLocal2, sub_000000014519DF80(pArg1, &tLocal3)))
    {
        Object_14518DC20_2 tLocal4;
        sub_00000001451897E0(&tLocal4, sub_00000001451955B0(&tLocal2));
        bool bLocal5 = sub_0000000145195EE0(pArg2, &tLocal4);
        sub_0000000145193280(&tLocal4);
        if (bLocal5)
        {
            Object_14518DC20 tLocal6;
            tLocal6 = tLocal2;
            Object_14518DC20_3 tLocal7;
            tLocal2 = *(Object_14518DC20*)sub_000000014519F890(pArg1, &tLocal7, *(Object_14519F890_Arg3*)(&tLocal6));
            ++nLocal1;
        }
        else
            sub_00000001451958E0(&tLocal2);
    }
    return (void*)nLocal1;
}
