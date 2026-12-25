// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DA1C50;
struct Object_143DA1C50_1;
struct Object_143DA1C50_2;
struct Object_143DA1C50_3;
struct Object_143DA1C50_4;
struct Object_143DA1C50_5;
struct Object_143DA1C50_6;
struct Object_143DA1C50_7;
struct sub_0000000143CA1600_Record;
struct Object_143DA1C50_7
{
    char _unk0x00[0x10];
};
struct Object_143DA1C50_6
{
    char _unk0x00[0x10];
};
struct Object_143DA1C50_5
{
    char _unk0x00[0x10];
};
struct Object_143DA1C50_4
{
    char _unk0x00[0x60];
};
struct Object_143DA1C50_3
{
    char _unk0x00[0xA0];
};
struct Object_143DA1C50_2
{
    char _unk0x00[0x10];
};
struct Object_143DA1C50_1
{
    char _unk0x00[0x120];
};
struct Object_143DA1C50
{
    void* _unk0x00[3];
};
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x510300];
    unsigned char tMember510300;            // 0x510300
};

extern void* g_0000000149C7D918;   // 0x0000000149C7D918
extern void* g_0000000149C7D920;   // 0x0000000149C7D920
extern void* g_0000000149C7D928;   // 0x0000000149C7D928
extern void* g_0000000149C7D930;   // 0x0000000149C7D930
void* sub_0000000140339760(void*);   // 0x0000000140339760
float DestroyRepeated(void*);   // 0x000000014033A5D0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
float sub_0000000140386330(void*);   // 0x0000000140386330
void* sub_00000001403FBB10(void*);   // 0x00000001403FBB10
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_00000001405715E0(void*);   // 0x00000001405715E0
void sub_0000000140572060(void*);   // 0x0000000140572060
// iblis: differs a destructor, called for a part of the object
void sub_00000001408F9CA0(void*);   // 0x00000001408F9CA0
void* sub_00000001408FA020(void*, void*);   // 0x00000001408FA020
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void* sub_0000000143C63600(void*, void*);   // 0x0000000143C63600
void* sub_0000000143C6B900(void*);   // 0x0000000143C6B900
void sub_0000000143C7C1E0(void*);   // 0x0000000143C7C1E0
void* sub_0000000143C7D410(void*, void*);   // 0x0000000143C7D410
void* sub_0000000143C89F00(void*);   // 0x0000000143C89F00
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void* sub_0000000143DA34D0(void*, void*);   // 0x0000000143DA34D0

// 0x0000000143DA1C50
void sub_0000000143DA1C50(void* pArg1)
{
    Object_143DA1C50 tLocal1;
    sub_0000000143DA34D0(&tLocal1, sub_0000000143C6B900(&sub_0000000143CA1600()->tMember510300));
    if (sub_0000000143C89F00(&tLocal1) > nullptr)
    {
        Object_143DA1C50_1 tLocal2;
        sub_00000001403FBB10(&tLocal2);
        Object_143DA1C50_2 tLocal3;
        Object_143DA1C50_2* pLocal4 = &tLocal3;
        sub_00000001404109E0(&tLocal2, sub_0000000140F44630(sub_0000000140384160(pLocal4, g_0000000149C7D918)));
        for (long long nLocal5 = 0; (unsigned long long)nLocal5 < (unsigned long long)sub_0000000143C89F00(&tLocal1); ++nLocal5)
        {
            Object_143DA1C50_3 tLocal6;
            sub_0000000140339760(&tLocal6);
            int* pLocal7 = (int*)sub_0000000143C7D410(&tLocal1, (void*)nLocal5);
            Object_143DA1C50_4 tLocal8;
            sub_00000001405715E0(&tLocal8);
            sub_0000000143C63600(pLocal7, &tLocal8);
            Object_143DA1C50_5 tLocal9;
            Object_143DA1C50_6 tLocal10;
            Object_143DA1C50_7 tLocal11;
            void* pLocal12;
            void* pLocal13;
            Object_143DA1C50_5* pLocal14;
            void* pLocal15;
            void* pLocal16;
            Object_143DA1C50_6* pLocal17;
            void* pLocal18;
            void* pLocal19;
            Object_143DA1C50_7* pLocal20;
            switch (*pLocal7)
            {
            case 1:
                pLocal20 = &tLocal11;
                pLocal19 = sub_0000000140F44630(sub_0000000140384160(pLocal20, g_0000000149C7D928));
                pLocal18 = sub_000000014033DC20(&tLocal8);
                sub_00000001404109E0(&tLocal6, (void*)"%s (%s)", pLocal18, pLocal19);
                break;
            case 2:
                pLocal17 = &tLocal10;
                pLocal16 = sub_0000000140F44630(sub_0000000140384160(pLocal17, g_0000000149C7D920));
                pLocal15 = sub_000000014033DC20(&tLocal8);
                sub_00000001404109E0(&tLocal6, (void*)"%s (%s)", pLocal15, pLocal16);
                break;
            case 3:
            case 4:
            case 5:
                pLocal14 = &tLocal9;
                pLocal13 = sub_0000000140F44630(sub_0000000140384160(pLocal14, g_0000000149C7D930));
                pLocal12 = sub_000000014033DC20(&tLocal8);
                sub_00000001404109E0(&tLocal6, (void*)"%s (%s)", pLocal12, pLocal13);
            }
            sub_00000001408FA020(&tLocal2, &tLocal6);
            sub_0000000140572060(&tLocal8);
            DestroyRepeated(&tLocal6);
        }
        sub_00000001408F9CA0(&tLocal2);
        sub_0000000140386330(&tLocal2);
    }
    sub_0000000143C7C1E0(&tLocal1);
}
