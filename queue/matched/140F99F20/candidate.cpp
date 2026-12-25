// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_1406A3D20;
struct Object_140F99F20;
struct Object_140F99F20_1;
struct Object_140F99F20_2;
struct sub_0000000140384160_Arg;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_140F99F20_2
{
    char _unk0x00[0x170];
    Object_1406A3D20* p170;                 // 0x170
};
struct Object_140F99F20_1
{
    char _unk0x00[0x28];
};
struct Object_140F99F20
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x1];
    unsigned char n06;                      // 0x06
    char _unk0x07[0x1];
    void* p08;                              // 0x08
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};

void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140385CB0(void*);   // 0x0000000140385CB0
void sub_0000000140386DF0(void*);   // 0x0000000140386DF0
void* sub_00000001405D89F0(void*, void*);   // 0x00000001405D89F0
int sub_00000001406A3D20(Object_1406A3D20*);   // 0x00000001406A3D20
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
void sub_0000000140F51E70(void*);   // 0x0000000140F51E70
void sub_0000000140F99A40(void*);   // 0x0000000140F99A40
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370
void sub_00000001415EB2B0(void*, int, unsigned char);   // 0x00000001415EB2B0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140F99F20
void sub_0000000140F99F20(Object_140F99F20_2* pArg1, Object_140F99F20* pArg2)
{
    if (!pArg2->n06)
    {
        if (pArg2->n00 == 1)
        {
            if (pArg2->n04)
            {
                Object_140F99F20_1 tLocal1;
                sub_00000001405D89F0(&tLocal1, nullptr);
                sub_0000000140F51E70(&tLocal1);
                sub_0000000140386DF0(&tLocal1);
                if (!sub_00000001406A3D20(pArg1->p170))
                    sub_0000000140F99A40(pArg1);
            }
            else
            {
                Object_1406A3D20* pLocal2 = pArg1->p170;
                sub_00000001415EB2B0(pLocal2, 1, 0);
                if (pArg2->p08)
                {
                    Object_140356B90 tLocal3;
                    sub_0000000140385CB0(&tLocal3);
                    sub_0000000141590370(pArg2->p08, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"strOk")), &tLocal3, 0);
                    sub_0000000140356B90(&tLocal3);
                }
                else
                {
                    Object_140356B90 tLocal4;
                    sub_0000000140385CB0(&tLocal4);
                    sub_0000000141590370(sub_0000000140F44630(sub_0000000140384160_Arg((void*)"strcantconnectserver")), sub_0000000140F44630(sub_0000000140384160_Arg((void*)"strOk")), &tLocal4, 0);
                    sub_0000000140356B90(&tLocal4);
                }
            }
        }
        return;
    }
    Object_1406A3D20* pLocal5 = pArg1->p170;
    sub_00000001415EB2B0(pLocal5, 1, 0);
}
