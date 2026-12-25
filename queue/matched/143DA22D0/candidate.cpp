// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct DynArray;
struct Object_143C8C720;
struct Object_143DA22D0;
struct Object_143DA22D0_1;
struct Object_143DA22D0_2;
struct Object_143DA22D0_3;
struct Object_143DA22D0_4;
struct Object_143DA22D0_5;
struct sub_0000000143CA1600_Record;
struct Object_143DA22D0_5
{
    void* _unk0x00[2];
};
struct Object_143DA22D0_4
{
    char _unk0x00[0x90];
};
struct Object_143DA22D0_3
{
    void* _unk0x00[2];
};
struct Object_143DA22D0_2
{
    char _unk0x00[0x60];
};
struct Object_143DA22D0_1
{
    char _unk0x00[0x120];
};
struct Object_143DA22D0
{
    int n00;                                // 0x00
    char _unk0x04[0x2C];
};
struct DynArray
{
    void* _unk0x00[3];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x50D468];
    unsigned char tMember50D468;            // 0x50D468
    char _unk0x50D469[0x2E97];
    unsigned char tMember510300;            // 0x510300
};

extern void* g_0000000149C7D8F0;   // 0x0000000149C7D8F0
extern void* g_0000000149C7D8F8;   // 0x0000000149C7D8F8
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* Array_14107D940(void*);   // 0x0000000140335450
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140335530(DynArray*);   // 0x0000000140335530
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
float sub_0000000140386330(void*);   // 0x0000000140386330
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
void* sub_00000001403C02D0(void*, void*);   // 0x00000001403C02D0
void* sub_00000001403FBB10(void*);   // 0x00000001403FBB10
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_00000001404AAC70(void*, void*);   // 0x00000001404AAC70
void* sub_00000001405715E0(void*);   // 0x00000001405715E0
float sub_0000000140572060(void*);   // 0x0000000140572060
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_00000001408F9CA0(void*);   // 0x00000001408F9CA0
void* sub_00000001408FA020(void*, void*);   // 0x00000001408FA020
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void* sub_0000000143C63600(void*, void*);   // 0x0000000143C63600
void sub_0000000143C63940(void*, void*);   // 0x0000000143C63940
void* sub_0000000143C6BA80(void*);   // 0x0000000143C6BA80
bool sub_0000000143C8C720(Object_143C8C720*, void*, void*);   // 0x0000000143C8C720
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void* sub_0000000143DA34A0(void*);   // 0x0000000143DA34A0
float sub_0000000143DA3690(void*);   // 0x0000000143DA3690

// 0x0000000143DA22D0
void sub_0000000143DA22D0(void* pArg1)
{
    Object_143DA22D0 tLocal1;
    sub_00000001404AAC70(&tLocal1, sub_0000000143C6BA80(&sub_0000000143CA1600()->tMember510300));
    if (tLocal1.n00 == 1 || tLocal1.n00 == 2 || tLocal1.n00 == 4 || tLocal1.n00 == 3 || tLocal1.n00 == 5)
    {
        Object_143DA22D0_1 tLocal2;
        sub_00000001403FBB10(&tLocal2);
        Object_143DA22D0_2 tLocal3;
        sub_00000001405715E0(&tLocal3);
        sub_0000000143C63600(&tLocal1, &tLocal3);
        void* pLocal4 = sub_000000014033DC20(&tLocal3);
        Object_143DA22D0_3 tLocal5;
        Object_143DA22D0_3* pLocal6 = &tLocal5;
        void* pLocal7 = sub_0000000140F44630(sub_0000000140384160(pLocal6, g_0000000149C7D8F8));
        sub_00000001404109E0(&tLocal2, pLocal7, pLocal4);
        DynArray tLocal8;
        Array_14107D940(&tLocal8);
        sub_0000000143C63940(&tLocal1, &tLocal8);
        for (long long nLocal9 = 0; (unsigned long long)nLocal9 < (unsigned long long)sub_00000001403B8000(&tLocal8); ++nLocal9)
        {
            Object_143DA22D0_4 tLocal10;
            sub_0000000143DA34A0(&tLocal10);
            Buffer tLocal11;
            InlineString16(&tLocal11);
            Object_143C8C720* pLocal12 = (Object_143C8C720*)(&sub_0000000143CA1600()->tMember50D468);
            void* pLocal13 = sub_00000001403C02D0(&tLocal8, (void*)nLocal9);
            if (sub_0000000143C8C720(pLocal12, pLocal13, &tLocal11))
            {
                void* pLocal14 = sub_000000014033DC20(sub_00000001403C02D0(&tLocal8, (void*)nLocal9));
                void* pLocal15 = sub_000000014033DC20(&tLocal11);
                sub_000000014033DA40(&tLocal10, (void*)"%s (%s)", pLocal15, pLocal14);
            }
            else
                sub_000000014033DA40(&tLocal10, (void*)"(%s)", sub_000000014033DC20(sub_00000001403C02D0(&tLocal8, (void*)nLocal9)));
            sub_00000001408FA020(&tLocal2, &tLocal10);
            FreeBuffer(tLocal11);
            sub_0000000143DA3690(&tLocal10);
        }
        sub_00000001408F9CA0(&tLocal2);
        sub_0000000140335530(&tLocal8);
        sub_0000000140572060(&tLocal3);
        sub_0000000140386330(&tLocal2);
    }
    else
    {
        unsigned char nLocal16;
        void* pLocal17 = sub_0000000140335370(&nLocal16);
        Object_143DA22D0_5 tLocal18;
        Object_143DA22D0_5* pLocal19 = &tLocal18;
        void* pLocal20 = sub_0000000140F44630(sub_0000000140384160(pLocal19, g_0000000149C7D8F0));
        Buffer tLocal21;
        sub_00000001403353E0(&tLocal21, (void const*)pLocal20, (unsigned long long)pLocal17);
        sub_00000001408F9CA0(&tLocal21);
        FreeBuffer(tLocal21);
    }
    sub_0000000140356AD0(&tLocal1);
}
