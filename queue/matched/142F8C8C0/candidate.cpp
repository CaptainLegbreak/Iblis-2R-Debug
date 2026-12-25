// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F8C8C0;
struct Object_142F97040_Arg2;
struct Object_142F97900_Arg2;
struct Object_142F98570_Arg2;
struct Object_142F99D30_Arg2;
struct Object_142F97040_Arg2
{
    char _unk0x00[0x28];
};
struct Object_142F97900_Arg2
{
    char _unk0x00[0x28];
};
struct Object_142F98570_Arg2
{
    char _unk0x00[0x28];
};
struct Object_142F99D30_Arg2
{
    char _unk0x00[0x28];
};
struct Object_142F8C8C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x47];
    void* p48;                              // 0x48
};

void* sub_0000000142F8F370(void*);   // 0x0000000142F8F370
void* sub_0000000142F8F380(void*);   // 0x0000000142F8F380
void* sub_0000000142F8F3C0(void*);   // 0x0000000142F8F3C0
void* sub_0000000142F8F440(void*);   // 0x0000000142F8F440
void* sub_0000000142F905F0(void*);   // 0x0000000142F905F0
void sub_0000000142F97040(void*, Object_142F97040_Arg2);   // 0x0000000142F97040
void sub_0000000142F97900(void*, Object_142F97900_Arg2);   // 0x0000000142F97900
void sub_0000000142F98570(void*, Object_142F98570_Arg2);   // 0x0000000142F98570
void sub_0000000142F99D30(void*, Object_142F99D30_Arg2);   // 0x0000000142F99D30

// 0x0000000142F8C8C0
void sub_0000000142F8C8C0(Object_142F8C8C0* pArg1, void* pArg2)
{
    if (*(void**)sub_0000000142F8F440(&pArg1->n00) == pArg1->p48)
        sub_0000000142F99D30(pArg1, *(Object_142F99D30_Arg2*)sub_0000000142F905F0(pArg2));
    if (*(void**)sub_0000000142F8F3C0(&pArg1->n00) == pArg1->p48)
        sub_0000000142F98570(pArg1, *(Object_142F98570_Arg2*)sub_0000000142F905F0(pArg2));
    if (*(void**)sub_0000000142F8F380(&pArg1->n00) == pArg1->p48)
        sub_0000000142F97900(pArg1, *(Object_142F97900_Arg2*)sub_0000000142F905F0(pArg2));
    if (*(void**)sub_0000000142F8F370(&pArg1->n00) == pArg1->p48)
        sub_0000000142F97040(pArg1, *(Object_142F97040_Arg2*)sub_0000000142F905F0(pArg2));
}
