// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140385960;
struct Object_143DA3EC0;
struct Object_143DA3EC0_1;
struct Object_143DA3EC0_2;
struct sub_0000000143CA1600_Record;
struct Object_143DA3EC0_2
{
    void* _unk0x00[2];
};
struct Object_143DA3EC0_1
{
    char _unk0x00[0xF0];
};
struct Object_143DA3EC0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140385960
{
    int n00;                                // 0x00
    char _unk0x04[0x2C];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x510300];
    unsigned char tMember510300;            // 0x510300
};

extern void* g_0000000149C7D9D8;   // 0x0000000149C7D9D8
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140385960(Object_140385960*);   // 0x0000000140385960
bool sub_00000001408F9AF0(void*, void*, void*, unsigned char);   // 0x00000001408F9AF0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001408F9CA0(void*);   // 0x00000001408F9CA0
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void* sub_00000001415C2CC0(void*, void*);   // 0x00000001415C2CC0
int sub_0000000143776CB0(void*, void*);   // 0x0000000143776CB0
float sub_0000000143C643E0(void*);   // 0x0000000143C643E0
void* sub_0000000143C6B920(void*);   // 0x0000000143C6B920
void sub_0000000143C6DE80(void*, void*);   // 0x0000000143C6DE80
void* sub_0000000143C7D410(void*, void*);   // 0x0000000143C7D410
void* sub_0000000143C89F00(void*);   // 0x0000000143C89F00
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void* sub_0000000143D07430(void*, int, void*);   // 0x0000000143D07430

// 0x0000000143DA3EC0
void sub_0000000143DA3EC0(void* pArg1)
{
    Object_140385960 tLocal1;
    sub_0000000140385960(&tLocal1);
    tLocal1.n00 = 0;
    void* pLocal2 = sub_0000000143C6B920(&sub_0000000143CA1600()->tMember510300);
    if (sub_0000000143C89F00(pLocal2) > nullptr)
    {
        Buffer tLocal3;
        InlineString16(&tLocal3);
        if (sub_00000001408F9AF0(pArg1, &tLocal3, nullptr, 1))
        {
            for (int nLocal4 = 0; (unsigned long long)(long long)nLocal4 < (unsigned long long)sub_0000000143C89F00(pLocal2); ++nLocal4)
            {
                void* pLocal5;
                void* pLocal6;
                if (!(pLocal6 = sub_000000014033DC20(&((Object_143DA3EC0*)sub_0000000143C7D410(pLocal2, (void*)(long long)nLocal4))->n08), (pLocal5 = sub_000000014033DC20(&tLocal3), sub_0000000143776CB0(pLocal5, pLocal6))))
                {
                    sub_00000001415C2CC0(&tLocal1, sub_0000000143C7D410(pLocal2, (void*)(long long)nLocal4));
                    break;
                }
            }
        }
        else
            sub_00000001415C2CC0(&tLocal1, sub_0000000143C7D410(pLocal2, nullptr));
        FreeBuffer(tLocal3);
    }
    if (tLocal1.n00 != 0)
    {
        void* pLocal7 = &sub_0000000143CA1600()->tMember510300;
        Object_143DA3EC0_1 tLocal8;
        void* pLocal9 = sub_0000000143D07430(&tLocal8, 3, &tLocal1);
        sub_0000000143C6DE80(pLocal7, pLocal9);
        sub_0000000143C643E0(&tLocal8);
    }
    else
    {
        unsigned char nLocal10;
        void* pLocal11 = sub_0000000140335370(&nLocal10);
        Object_143DA3EC0_2 tLocal12;
        Object_143DA3EC0_2* pLocal13 = &tLocal12;
        void* pLocal14 = sub_0000000140F44630(sub_0000000140384160(pLocal13, g_0000000149C7D9D8));
        Buffer tLocal15;
        sub_00000001403353E0(&tLocal15, (void const*)pLocal14, (unsigned long long)pLocal11);
        sub_00000001408F9CA0(&tLocal15);
        FreeBuffer(tLocal15);
    }
    sub_0000000140356AD0(&tLocal1);
}
