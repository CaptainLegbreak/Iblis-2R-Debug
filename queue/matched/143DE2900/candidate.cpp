// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_1403D46C0;
struct Object_142995D60;
struct Object_143DE2900;
struct Object_143DE2900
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
    void* _unk0x10[2];
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001403D46C0(Object_1403D46C0*, float, float, float, float);   // 0x00000001403D46C0
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
void sub_0000000142995D60(int, void*);   // 0x0000000142995D60
void sub_0000000142995E00(int);   // 0x0000000142995E00

// 0x0000000143DE2900
bool sub_0000000143DE2900(void* pArg1, unsigned char nArg2)
{
    Object_143DE2900 tLocal1;
    tLocal1.n00 = 0;
    if (nArg2)
    {
        sub_0000000142995D60(21, (Object_142995D60*)sub_00000001403D46C0((Object_1403D46C0*)(&tLocal1.n0C), 0.75f, 0.75f, 0.25f, 1.0f));
    }
    tLocal1.n00 = (unsigned char)sub_000000014294EC40(pArg1, sub_00000001403D4670((Object_1403D4670*)(&tLocal1.n04), 0.0f, 0.0f));
    if (nArg2)
    {
        sub_0000000142995E00(1);
    }
    return *(bool*)&tLocal1.n00;
}
