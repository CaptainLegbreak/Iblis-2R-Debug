// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_142995D60;
struct Object_142ED4350;
struct Object_142ED4350
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    int _unk0x08;
    unsigned char n0C;                  // 0x0C
    unsigned char _unk0x0D;
    unsigned short _unk0x0E;
    void* _unk0x10[1];
    int _unk0x18;
    unsigned char n1C;                  // 0x1C
    unsigned char _unk0x1D;
    unsigned short _unk0x1E;
    void* _unk0x20[1];
    int _unk0x28;
    unsigned char n2C;                  // 0x2C
    unsigned char _unk0x2D;
    unsigned short _unk0x2E;
    void* _unk0x30[2];
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001403D46C0(void*, float, float, float, float);   // 0x00000001403D46C0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014294FF30(float, void*, void*);   // 0x000000014294FF30
void sub_0000000142995D60(int, Object_142995D60*);   // 0x0000000142995D60
void sub_0000000142995E00(int);   // 0x0000000142995E00
void sub_0000000142995E90(int, float);   // 0x0000000142995E90
void sub_0000000142996030(int);   // 0x0000000142996030
void* sub_0000000142996170(int);   // 0x0000000142996170
bool sub_0000000142999650(int);   // 0x0000000142999650

// 0x0000000142ED4350
unsigned char sub_0000000142ED4350(float fArg1, float fArg2, float fArg3, void* pArg4, unsigned char nArg5)
{
    Object_142ED4350 tLocal1;
    if (fArg1 > fArg3)
    {
        sub_00000001403D46C0(&tLocal1.n0C, 1.0f, 0.0f, 0.0f, 1.0f);
        sub_0000000142995D60(40, (Object_142995D60*)(&tLocal1.n0C));
    }
    else
    {
        if (fArg1 > fArg2)
        {
            sub_00000001403D46C0(&tLocal1.n1C, 1.0f, 1.0f, 0.0f, 0.449999988f);
            sub_0000000142995D60(40, (Object_142995D60*)(&tLocal1.n1C));
        }
        else
        {
            sub_0000000142995D60(40, (Object_142995D60*)sub_0000000142996170(40));
        }
    }
    if (nArg5)
    {
        sub_00000001403D46C0(&tLocal1.n2C, 1.0f, 1.0f, 1.0f, 1.0f);
        sub_0000000142995D60(5, (Object_142995D60*)(&tLocal1.n2C));
        sub_0000000142995E90(12, 3.0f);
    }
    sub_000000014294FF30(fArg1, sub_00000001403D4670((Object_1403D4670*)(&tLocal1.n04), -1.0f, 0.0f), pArg4);
    tLocal1.n00 = (unsigned char)sub_0000000142999650(0);
    if (nArg5)
    {
        sub_0000000142995E00(1);
        sub_0000000142996030(1);
    }
    sub_0000000142995E00(1);
    return (unsigned char)tLocal1.n00;
}
