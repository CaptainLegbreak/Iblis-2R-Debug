// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14046EC50;
struct Object_14046EC50_1;
struct Object_14046EC50_2;
struct Object_14046EC50_3;
struct Object_14046EC50_4;
struct Object_14046EC50_5;
struct Object_14047E740_Arg3;
struct Object_14047E740_Arg3
{
    char _unk0x00[0x18];
};
struct Object_14046EC50_5
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_14046EC50_4
{
    void* _unk0x00[3];
};
struct Object_14046EC50_3
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_14046EC50_2
{
    void* _unk0x00[3];
};
struct Object_14046EC50_1
{
    void* _unk0x00[3];
};
struct Object_14046EC50
{
    void* _unk0x00[4];
};

bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_000000014046E840(void*);   // 0x000000014046E840
void sub_000000014046EA20(void*);   // 0x000000014046EA20
void sub_0000000140477370(void*);   // 0x0000000140477370
// iblis: differs a destructor, called for a part of the object
bool sub_00000001404777B0(void*, void*);   // 0x00000001404777B0
void* sub_0000000140477B20(void*);   // 0x0000000140477B20
void* sub_00000001404782D0(void*);   // 0x00000001404782D0
void* sub_000000014047D7D0(void*, void*);   // 0x000000014047D7D0
void* sub_000000014047E220(void*, void*);   // 0x000000014047E220
void* sub_000000014047E740(void*, void*, Object_14047E740_Arg3);   // 0x000000014047E740
// iblis: differs its verified types are not declared in this unit

// 0x000000014046EC50
void sub_000000014046EC50(void* pArg1, void* pArg2)
{
    Object_14046EC50 tLocal1;
    sub_000000014046E840(&tLocal1);
    Object_14046EC50_1 tLocal2;
    sub_000000014047D7D0(&tLocal1, &tLocal2);
    Object_14046EC50_2 tLocal3;
    while (sub_00000001404777B0(&tLocal2, sub_000000014047E220(&tLocal1, &tLocal3)))
    {
        if (sub_000000014034CF20(pArg1, &((Object_14046EC50_3*)sub_0000000140477B20(&tLocal2))->n28))
        {
            if (sub_00000001403975D0(pArg2))
            {
                Object_14046EC50_1 tLocal4;
                tLocal4 = tLocal2;
                Object_14046EC50_4 tLocal5;
                tLocal2 = *(Object_14046EC50_1*)sub_000000014047E740(&tLocal1, &tLocal5, *(Object_14047E740_Arg3*)(&tLocal4));
                continue;
            }
            else
                Erase(&((Object_14046EC50_5*)sub_0000000140477B20(&tLocal2))->n28, pArg2);
        }
        sub_00000001404782D0(&tLocal2);
    }
    sub_000000014046EA20(&tLocal1);
    sub_0000000140477370(&tLocal1);
}
