// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457D2D20;
struct Object_1457D2D20_1;
struct Object_1457D2D20_2;
struct Object_1457D2D20_3;
struct Object_1457D2D20_4;
struct Object_1457D2D20_5;
struct Object_1457D2D20_6;
struct Object_1457D2D20
{
    void* _unk0x00[2];
};
struct Object_1457D2D20_1
{
    void* _unk0x00[2];
};
struct Object_1457D2D20_2
{
    void* _unk0x00[2];
};
struct Object_1457D2D20_3
{
    void* _unk0x00[2];
};
struct Object_1457D2D20_4
{
    void* _unk0x00[2];
};
struct Object_1457D2D20_5
{
    void* _unk0x00[2];
};
struct Object_1457D2D20_6
{
    void* _unk0x00[3];
};

void* sub_00000001457949C0(void*, void*);   // 0x00000001457949C0
void* sub_0000000145794AC0(void*);   // 0x0000000145794AC0
void sub_0000000145794F40(void*);   // 0x0000000145794F40
void* sub_0000000145795270(void*, void*);   // 0x0000000145795270
void* sub_00000001457D5290(void*, void*, void*, void*, void*);   // 0x00000001457D5290
void* sub_00000001457D5360(void*, void*, void*, void*, void*);   // 0x00000001457D5360
void* sub_00000001457D5430(void*, void*, void*, void*, void*);   // 0x00000001457D5430
void* sub_00000001457D5500(void*, void*, void*, void*, void*);   // 0x00000001457D5500
void* sub_00000001457D55D0(void*, void*, void*, void*, void*, void*);   // 0x00000001457D55D0

// 0x00000001457D2D20
void* sub_00000001457D2D20(void* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5, void* pArg6)
{
    Object_1457D2D20 tLocal1;
    sub_0000000145794AC0(&tLocal1);
    switch (nArg4)
    {
    case 1:
        Object_1457D2D20_1 tLocal2;
        sub_0000000145795270(&tLocal1, sub_00000001457D5290(&tLocal2, pArg2, pArg3, &pArg5, pArg6));
        sub_0000000145794F40(&tLocal2);
        break;
    case 2:
        Object_1457D2D20_2 tLocal3;
        sub_0000000145795270(&tLocal1, sub_00000001457D5360(&tLocal3, pArg2, pArg3, &pArg5, pArg6));
        sub_0000000145794F40(&tLocal3);
        break;
    case 4:
        Object_1457D2D20_3 tLocal4;
        sub_0000000145795270(&tLocal1, sub_00000001457D5430(&tLocal4, pArg2, pArg3, &pArg5, pArg6));
        sub_0000000145794F40(&tLocal4);
        break;
    case 8:
        Object_1457D2D20_4 tLocal5;
        sub_0000000145795270(&tLocal1, sub_00000001457D5500(&tLocal5, pArg2, pArg3, &pArg5, pArg6));
        sub_0000000145794F40(&tLocal5);
        break;
    case 15:
        Object_1457D2D20_5 tLocal6;
        sub_0000000145795270(&tLocal1, sub_00000001457D55D0(&tLocal6, pArg2, pArg3, &nArg4, &pArg5, pArg6));
        sub_0000000145794F40(&tLocal6);
        break;
    case 0:
    case 3:
    case 5:
    case 6:
    case 7:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    default:
        if (!(nArg4 & 0xFFFFFFF0))
        {
            Object_1457D2D20_6 tLocal7;
            sub_0000000145795270(&tLocal1, sub_00000001457D55D0(&tLocal7, pArg2, pArg3, &nArg4, &pArg5, pArg6));
            sub_0000000145794F40(&tLocal7);
        }
    }
    sub_00000001457949C0(pArg1, &tLocal1);
    sub_0000000145794F40(&tLocal1);
    return pArg1;
}
