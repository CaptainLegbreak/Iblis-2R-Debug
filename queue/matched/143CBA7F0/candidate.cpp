// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403B7FE0_1;
struct Object_1403C38B0_1;
struct Object_143CBA7F0;
struct Object_143CBA7F0_1;
struct Object_143CBA7F0_2;
struct Object_143CBA7F0_3;
struct Object_143CBA7F0_4;
struct Object_143CBA7F0_5;
struct Object_143CBA7F0_6;
struct Object_143CBA7F0_6
{
    char _unk0x00[0x28];
};
struct Object_143CBA7F0_5
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_143CBA7F0_4
{
    void* _unk0x00[4];
};
struct Object_143CBA7F0_3
{
    void* _unk0x00[3];
};
struct Object_143CBA7F0_2
{
    void* _unk0x00[3];
};
struct Object_143CBA7F0_1
{
    void* _unk0x00[3];
};
struct Object_143CBA7F0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3F];
    unsigned char n60;                      // 0x60
};
struct Object_1403C38B0_1
{
    void* _unk0x00[3];
};

void* Array_14107D940(void*);   // 0x0000000140335450
void sub_0000000140335530(void*);   // 0x0000000140335530
// iblis: differs a destructor, called for a part of the object
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001403B7FC0(void*);   // 0x00000001403B7FC0
void* sub_00000001403B7FE0(Object_1403B7FE0_1*);   // 0x00000001403B7FE0
bool sub_00000001403C2DA0(void*);   // 0x00000001403C2DA0
void sub_00000001403C38B0(Object_1403C38B0_1*, void*);   // 0x00000001403C38B0
bool sub_00000001404777B0(void*, void*);   // 0x00000001404777B0
void* sub_0000000140477B20(void*);   // 0x0000000140477B20
void* sub_000000014047E220(void*, void*);   // 0x000000014047E220
void* sub_000000014047EC10(void*, void*, void*);   // 0x000000014047EC10
bool sub_00000001415D6560(void*, void*);   // 0x00000001415D6560
void* sub_00000001415D7000(void*, void*);   // 0x00000001415D7000
void sub_0000000143CBA070(void*, void*);   // 0x0000000143CBA070
void* sub_0000000143CC06B0(void*);   // 0x0000000143CC06B0
void* sub_0000000143CC0770(void*);   // 0x0000000143CC0770
void* sub_0000000143CC4240(void*, void*);   // 0x0000000143CC4240
void* sub_0000000143CC51E0(void*, void*);   // 0x0000000143CC51E0

// 0x0000000143CBA7F0
void sub_0000000143CBA7F0(Object_143CBA7F0* pArg1)
{
    Object_1403C38B0_1 tLocal1;
    Array_14107D940(&tLocal1);
    Object_1403C38B0_1 tLocal2;
    Array_14107D940(&tLocal2);
    void* pLocal3 = &pArg1->n60;
    Object_143CBA7F0_1 tLocal4;
    sub_0000000143CC4240(pLocal3, &tLocal4);
    Object_143CBA7F0_2 tLocal5;
    sub_00000001415D7000(pLocal3, &tLocal5);
    for (; sub_00000001415D6560(&tLocal4, &tLocal5); sub_0000000143CC0770(&tLocal4))
    {
        void* pLocal6 = sub_0000000143CC06B0(&tLocal4);
        void* pLocal7 = &pArg1->n20;
        Object_143CBA7F0_3 tLocal8;
        sub_000000014047EC10(pLocal7, &tLocal8, pLocal6);
        void* pLocal9 = &pArg1->n20;
        Object_143CBA7F0_4 tLocal10;
        if (sub_00000001404777B0(&tLocal8, sub_000000014047E220(pLocal9, &tLocal10)))
        {
            if (sub_00000001403975D0(&((Object_143CBA7F0_5*)sub_0000000140477B20(&tLocal8))->n28))
                sub_00000001403C38B0(&tLocal1, pLocal6);
            sub_00000001403C38B0(&tLocal2, pLocal6);
        }
    }
    Object_1403C38B0_1* pLocal11 = &tLocal2;
    Object_143CBA7F0_6* pLocal12 = (Object_143CBA7F0_6*)sub_00000001403B7FC0(pLocal11);
    for (Object_143CBA7F0_6* pLocal13 = (Object_143CBA7F0_6*)sub_00000001403B7FE0((Object_1403B7FE0_1*)pLocal11); pLocal12 != pLocal13; ++pLocal12)
    {
        Object_143CBA7F0_6* pLocal14 = pLocal12;
        void* pLocal15 = &pArg1->n60;
        sub_0000000143CC51E0(pLocal15, pLocal14);
    }
    if (!sub_00000001403C2DA0(&tLocal1))
        sub_0000000143CBA070(pArg1, &tLocal1);
    sub_0000000140335530(&tLocal2);
    sub_0000000140335530(&tLocal1);
}
