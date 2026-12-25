// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451BA060;
struct Object_1451BA060_1;
struct Object_1451BA060_2;
struct Object_1451BA060_3;
struct Object_1451BA060_4;
struct Object_1451BA060_4
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_1451BA060_3
{
    void* _unk0x00[4];
};
struct Object_1451BA060_2
{
    void* _unk0x00[3];
};
struct Object_1451BA060_1
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x1F];
    unsigned char nB0;                      // 0xB0
};
struct Object_1451BA060
{
    void* _unk0x00[4];
};

extern char g_000000014B89BDF0[];   // 0x000000014B89BDF0
void* sub_00000001451B4F30(void*);   // 0x00000001451B4F30
void* sub_00000001451B5070(void*, int, int);   // 0x00000001451B5070
void sub_00000001451B5F40(void*);   // 0x00000001451B5F40
bool sub_00000001451B6890(void*, void*);   // 0x00000001451B6890
bool sub_00000001451B75C0(void*);   // 0x00000001451B75C0
void* sub_00000001451B77C0(void*);   // 0x00000001451B77C0
void* sub_00000001451B79A0(void*);   // 0x00000001451B79A0
void sub_00000001451B9180(void*, void*, void*);   // 0x00000001451B9180
void* sub_00000001451C6C00(void*, void*);   // 0x00000001451C6C00
void sub_00000001451C7020(void*);   // 0x00000001451C7020
void* sub_00000001451C7800(void*, void*);   // 0x00000001451C7800
void sub_00000001451CCB30(void*, void*);   // 0x00000001451CCB30

// 0x00000001451BA060
void sub_00000001451BA060(Object_1451BA060_1* pArg1)
{
    Object_1451BA060 tLocal1;
    sub_00000001451B4F30(&tLocal1);
    void* pLocal2 = &pArg1->nB0;
    sub_00000001451CCB30(pLocal2, &tLocal1);
    Object_1451BA060* pLocal3 = &tLocal1;
    Object_1451BA060_2 tLocal4;
    sub_00000001451C6C00(pLocal3, &tLocal4);
    Object_1451BA060_3 tLocal5;
    sub_00000001451C7800(pLocal3, &tLocal5);
    for (; sub_00000001451B6890(&tLocal4, &tLocal5); sub_00000001451B79A0(&tLocal4))
    {
        Object_1451BA060_4* pLocal6 = (Object_1451BA060_4*)sub_00000001451B77C0(&tLocal4);
        if (sub_00000001451B75C0(&pLocal6->n18))
        {
            void* pLocal7 = &pLocal6->n18;
            void* pLocal8;
            sub_00000001451B9180(pLocal7, *(void**)sub_00000001451B5070(&pLocal8, 6, 10), g_000000014B89BDF0);
        }
    }
    sub_00000001451C7020(&pArg1->n90);
    sub_00000001451B5F40(&tLocal1);
}
