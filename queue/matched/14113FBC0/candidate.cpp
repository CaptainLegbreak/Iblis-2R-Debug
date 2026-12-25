// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14113FBC0;
struct Object_14113FBC0_1;
struct Object_14113FBC0_2;
struct Object_14113FBC0_3;
struct Object_14113FBC0_4;
struct Object_14113FBC0_5;
struct Object_14122D200_Arg2;
struct Object_14122D200_Arg2
{
    char _unk0x00[0x18];
};
struct Object_14113FBC0_5
{
    void* _unk0x00[3];
};
struct Object_14113FBC0_4
{
    void* _unk0x00[4];
};
struct Object_14113FBC0_3
{
    unsigned char n00;                      // 0x00
};
struct Object_14113FBC0_2
{
    char _unk0x00[0x80];
};
struct Object_14113FBC0_1
{
    void* _unk0x00[2];
};
struct Object_14113FBC0
{
    void* _unk0x00[2];
};

void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_000000014122D200(void*, Object_14122D200_Arg2);   // 0x000000014122D200
void* sub_0000000141266E00(void*);   // 0x0000000141266E00
void* sub_0000000141274210(void*);   // 0x0000000141274210
void* sub_000000014129D7F0(void*, void*, unsigned char);   // 0x000000014129D7F0
void* sub_000000014129F5D0(void*, void*, void*, void*);   // 0x000000014129F5D0
void* sub_00000001412AC760(void*, void*, void*);   // 0x00000001412AC760
void* sub_00000001413D66C0(void*);   // 0x00000001413D66C0
void* sub_00000001413E3710(void*);   // 0x00000001413E3710
void* sub_000000014149D1E0();   // 0x000000014149D1E0
unsigned short sub_00000001414A10C0(void*, void*, unsigned char);   // 0x00000001414A10C0
unsigned short sub_00000001414E87A0(void*);   // 0x00000001414E87A0
void* GetInstance();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x000000014113FBC0
void sub_000000014113FBC0(void* pArg1)
{
    void* pLocal1 = sub_00000001416F7360(GetInstance());
    unsigned char nLocal2 = 0;
    void* pLocal3 = sub_000000014149D1E0();
    Object_14113FBC0 tLocal4;
    Object_14113FBC0* pLocal5 = &tLocal4;
    void* pLocal6 = sub_0000000140384160(pLocal5, (void*)"floor");
    unsigned short nLocal7 = sub_00000001414A10C0(pLocal3, pLocal6, 1);
    void* pLocal8 = sub_0000000141274210(pLocal1);
    void* pLocal9 = sub_0000000141266E00(pLocal1);
    Object_14113FBC0_1 tLocal10;
    sub_00000001412AC760(&tLocal10, pLocal9, pLocal8);
    Object_14113FBC0_1* pLocal11 = &tLocal10;
    Object_14113FBC0_2* pLocal12 = (Object_14113FBC0_2*)sub_00000001413D66C0(pLocal11);
    for (Object_14113FBC0_2* pLocal13 = (Object_14113FBC0_2*)sub_00000001413E3710(pLocal11); pLocal12 != pLocal13; ++pLocal12)
    {
        Object_14113FBC0_2* pLocal14;
        if ((pLocal14 = pLocal12, sub_00000001414E87A0(pLocal14)) & nLocal7)
        {
            nLocal2 = 1;
            break;
        }
    }
    Object_14113FBC0_3 tLocal15 = {};
    void* pLocal16;
    void* pLocal17 = sub_000000014129D7F0(pLocal1, &pLocal16, tLocal15.n00);
    Object_14113FBC0_4 tLocal18;
    Object_14113FBC0_5 tLocal19;
    tLocal19 = *(Object_14113FBC0_5*)sub_000000014129F5D0(&tLocal18, &nLocal2, &pLocal1, pArg1);
    sub_000000014122D200(pLocal17, *(Object_14122D200_Arg2*)(&tLocal19));
}
