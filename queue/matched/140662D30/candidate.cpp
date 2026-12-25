// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403837F0;
struct Object_1403D4670;
struct UNIT;
struct Object_140662D30;
struct Object_140662D30
{
    int _unk0x00;
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    int _unk0x08;
    unsigned char n0C;                  // 0x0C
    unsigned char _unk0x0D;
    unsigned short _unk0x0E;
    int _unk0x10;
    unsigned char n14;                  // 0x14
    unsigned char _unk0x15;
    unsigned short _unk0x16;
    void* _unk0x18[2];
};

int sub_0000000140367E00();   // 0x0000000140367E00
int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_00000001403837F0(Object_1403837F0*, void*);   // 0x00000001403837F0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void MSG_SendDwords3(unsigned char, int, int, int);   // 0x0000000140481F60
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40

// 0x0000000140662D30
void sub_0000000140662D30()
{
    Object_140662D30 tLocal1;
    if (sub_000000014294EC40((void*)"Toggle Backlight", sub_00000001403D4670((Object_1403D4670*)(&tLocal1.n04), 0.0f, 0.0f)))
    {
        int nLocal2;
        if (!StatsGetState(UnitGetControl(sub_0000000140367E00()), 218))
        {
            nLocal2 = 1;
        }
        else
        {
            nLocal2 = 0;
        }
        int nLocal3 = 101;
        int nLocal4;
        MSG_SendDwords3((unsigned char)sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal4), &nLocal3)), 218, nLocal2, 0);
    }
    if (sub_000000014294EC40((void*)"Toggle Footprints", sub_00000001403D4670((Object_1403D4670*)(&tLocal1.n0C), 0.0f, 0.0f)))
    {
        int nLocal5;
        if (!StatsGetState(UnitGetControl(sub_0000000140367E00()), 219))
        {
            nLocal5 = 1;
        }
        else
        {
            nLocal5 = 0;
        }
        int nLocal6 = 101;
        int nLocal7;
        MSG_SendDwords3((unsigned char)sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal7), &nLocal6)), 219, nLocal5, 0);
    }
    if (sub_000000014294EC40((void*)"Toggle Town Portal", sub_00000001403D4670((Object_1403D4670*)(&tLocal1.n14), 0.0f, 0.0f)))
    {
        unsigned char nLocal8 = StatsGetState(UnitGetControl(sub_0000000140367E00()), 220) ? true : false;
        int nLocal9;
        if (!nLocal8)
        {
            nLocal9 = 1;
        }
        else
        {
            nLocal9 = 0;
        }
        int nLocal10;
        if (!nLocal8)
        {
            nLocal10 = 1;
        }
        else
        {
            nLocal10 = 0;
        }
        int nLocal11 = 101;
        MSG_SendDwords3((unsigned char)sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&tLocal1), &nLocal11)), 220, nLocal10, nLocal9);
    }
}
