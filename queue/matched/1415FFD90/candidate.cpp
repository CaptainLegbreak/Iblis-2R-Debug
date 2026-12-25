// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1415FFD90)(void*, void*);
struct Object_1408AF210;
struct Object_140FA0D20;
struct Object_1415FFD90;
struct Object_1415FFD90_1;
struct Object_1415FFD90_2;
struct Object_1415FFD90_3;
struct Object_1415FFD90_4;
struct Object_1415FFD90_5;
struct Object_1415FFD90_6;
struct Object_1415FFD90_6
{
    char _unk0x00[0x88];
    Fn_1415FFD90 p88;                       // 0x88
};
struct Object_1415FFD90_5
{
    char _unk0x00[0x90];
};
struct Object_1415FFD90_4
{
    char _unk0x00[0x90];
};
struct Object_1415FFD90_3
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_1415FFD90_2
{
    char _unk0x00[0x90];
};
struct Object_1415FFD90_1
{
    char _unk0x00[0x10];
};
struct Object_1415FFD90
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_1408AF210
{
    Object_1415FFD90_6* p00;                // 0x00
    char _unk0x08[0x1F9];
    unsigned char n201;                     // 0x201
    char _unk0x202[0xE];
    unsigned char n210;                     // 0x210
    char _unk0x211[0x37];
    int n248;                               // 0x248
};

bool sub_0000000140336790();   // 0x0000000140336790
void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140444460(void*);   // 0x0000000140444460
void sub_0000000140446210(void*);   // 0x0000000140446210
void* sub_0000000140699530(void*);   // 0x0000000140699530
void sub_00000001406A28F0(void*, void*);   // 0x00000001406A28F0
bool sub_00000001406A37A0(void*);   // 0x00000001406A37A0
void* sub_00000001406A3800(void*);   // 0x00000001406A3800
int sub_00000001408AF210(Object_1408AF210*);   // 0x00000001408AF210
void* sub_0000000140FA0D20(Object_140FA0D20*);   // 0x0000000140FA0D20
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158F900();   // 0x000000014158F900
void sub_00000001416007D0(Object_1408AF210*, int, unsigned char, unsigned char);   // 0x00000001416007D0
void* sub_0000000141600E50(void*);   // 0x0000000141600E50
void sub_0000000141601510(Object_1408AF210*, int);   // 0x0000000141601510
void sub_0000000141614980(void*, void*);   // 0x0000000141614980
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001415FFD90
void sub_00000001415FFD90(Object_1408AF210* pArg1, Object_1415FFD90* pArg2)
{
    sub_0000000141614980(pArg1, pArg2);
    Object_1415FFD90_1 tLocal1;
    sub_0000000140444460(&tLocal1);
    Object_1415FFD90_2 tLocal2;
    Object_1415FFD90* pLocal3;
    if (pArg1->n210 && sub_00000001408AF210(pArg1) > 0 && (pLocal3 = pArg2, sub_00000001403670A0(pLocal3, sub_000000014035B680(&tLocal2, (void*)"InputMessage", (void*)12))) && !sub_000000014158EA50() && (!sub_0000000140336790() || sub_0000000141600E50(pArg1)))
    {
        Object_1415FFD90_3* pLocal4 = (Object_1415FFD90_3*)sub_0000000140699530(pArg2);
        void* pLocal5 = &pArg2->n88;
        Object_1415FFD90_4 tLocal6;
        if (sub_00000001403670A0(pLocal5, sub_000000014035B680(&tLocal6, (void*)"KeyDown", (void*)7)))
        {
            int nLocal7;
            int nLocal8;
            int nLocal9;
            int nLocal10;
            switch (pLocal4->n10)
            {
            case 36:
                nLocal10 = 0;
                sub_00000001406A28F0(&tLocal1, &nLocal10);
                break;
            case 35:
                nLocal9 = sub_00000001408AF210(pArg1) - 1;
                sub_00000001406A28F0(&tLocal1, &nLocal9);
                break;
            case 38:
                nLocal8 = pArg1->n248 - 1;
                sub_00000001406A28F0(&tLocal1, &nLocal8);
                break;
            case 40:
                nLocal7 = pArg1->n248 + 1;
                sub_00000001406A28F0(&tLocal1, &nLocal7);
            }
        }
        else
        {
            void* pLocal11 = &pArg2->n88;
            Object_1415FFD90_5 tLocal12;
            if (sub_00000001403670A0(pLocal11, sub_000000014035B680(&tLocal12, (void*)"ControllerActionBegin", (void*)21)) && pLocal4->n14 != 3)
            {
                int nLocal13;
                switch (pLocal4->n10)
                {
                case 15:
                    if (!pArg1->n201)
                        sub_0000000141601510(pArg1, -1);
                    else
                    {
                        int nLocal14 = pArg1->n248 - 1;
                        sub_00000001406A28F0(&tLocal1, &nLocal14);
                    }
                    break;
                case 16:
                    if (!pArg1->n201)
                    {
                        sub_0000000141601510(pArg1, 1);
                        break;
                    }
                    nLocal13 = pArg1->n248 + 1;
                    sub_00000001406A28F0(&tLocal1, &nLocal13);
                }
            }
        }
    }
    if (sub_00000001406A37A0(&tLocal1))
    {
        sub_00000001416007D0(pArg1, *(int*)sub_00000001406A3800(&tLocal1), 0, 1);
        Fn_1415FFD90 pLocal15 = pArg1->p00->p88;
        void* pLocal16 = sub_0000000140FA0D20((Object_140FA0D20*)pArg1);
        pLocal15(pArg1, pLocal16);
        sub_000000014158F900();
    }
    sub_0000000140446210(&tLocal1);
}
