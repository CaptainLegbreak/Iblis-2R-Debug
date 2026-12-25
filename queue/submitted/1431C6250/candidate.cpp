// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14317BAA0;
struct Object_1431C6250;
struct Object_1431C6250_1;
struct Object_1431C6250_2;
struct Object_1431C6250_2
{
    char _unk0x00[0x8];
};
#pragma pack(push, 1)
struct Object_1431C6250_1
{
    char _unk0x00[0x200];
    unsigned char n200;                     // 0x200
    char _unk0x201[0x6B];
    Object_1431C6250_2 t26C;                // 0x26C
    bool b274;                              // 0x274
    bool b275;                              // 0x275
};
#pragma pack(pop)
struct Object_1431C6250
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};
struct Object_14317BAA0
{
    char _unk0x00[0x10];
};

void* sub_0000000141CF0A70(void*);   // 0x0000000141CF0A70
void* sub_0000000143166FA0(void*);   // 0x0000000143166FA0
bool PopcornPropertyGetBool(void*, int);   // 0x000000014317B8D0
void* sub_000000014317BAA0(Object_14317BAA0*, void*, int);   // 0x000000014317BAA0
bool sub_000000014317BB90(void*, int);   // 0x000000014317BB90
void* sub_00000001431CA200(void*, unsigned short);   // 0x00000001431CA200
void* sub_00000001446CF7A0(void*);   // 0x00000001446CF7A0
void* sub_00000001446CF830(void*);   // 0x00000001446CF830
void* sub_00000001446CF860(void*);   // 0x00000001446CF860
void* sub_00000001446CF9E0(void*);   // 0x00000001446CF9E0

// 0x00000001431C6250
void sub_00000001431C6250(Object_1431C6250_1* pArg1, Object_1431C6250* pArg2)
{
    int nLocal1;
    int nLocal2 = *(int*)sub_00000001446CF7A0(&nLocal1);
    void* pLocal3 = pArg2->p20;
    if (PopcornPropertyGetBool(pLocal3, nLocal2))
    {
        sub_00000001431CA200(&pArg1->n200, 4);
        int nLocal4;
        int nLocal5 = *(int*)sub_00000001446CF830(&nLocal4);
        void* pLocal6 = pArg2->p20;
        Object_14317BAA0 tLocal7;
        pArg1->t26C = *(Object_1431C6250_2*)sub_0000000141CF0A70(sub_000000014317BAA0(&tLocal7, pLocal6, nLocal5));
        int nLocal8;
        int nLocal9 = *(int*)sub_00000001446CF860(&nLocal8);
        void* pLocal10 = pArg2->p20;
        pArg1->b274 = sub_000000014317BB90(pLocal10, nLocal9);
        int nLocal11;
        int nLocal12 = *(int*)sub_0000000143166FA0(&nLocal11);
        void* pLocal13 = pArg2->p20;
        pArg1->b275 = PopcornPropertyGetBool(pLocal13, nLocal12);
    }
    int nLocal14;
    int nLocal15 = *(int*)sub_00000001446CF9E0(&nLocal14);
    void* pLocal16 = pArg2->p20;
    if (PopcornPropertyGetBool(pLocal16, nLocal15))
        sub_00000001431CA200(&pArg1->n200, 2);
}
