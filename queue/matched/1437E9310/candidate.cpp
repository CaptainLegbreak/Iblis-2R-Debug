// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437E9310;
struct Object_1437E9310_1;
struct Object_1437E9310_2;
struct Object_1437E9310_3;
struct Object_1437E9310_3;
struct Object_1437E9310_5;
struct Object_1437E9310
{
    int n00;                            // 0x00
};
struct Object_1437E9310_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3F];
    unsigned char n40;                  // 0x40
    char _unk0x41[0xF];
    int n50;                            // 0x50
    int n54;                            // 0x54
};
struct Object_1437E9310_2
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
};
struct Object_1437E9310_3
{
    long long _unk0x00[2];
};
struct Object_1437E9310_5
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0xF];
    int n14;                            // 0x14
    unsigned char n18;                  // 0x18
};

void sub_0000000141A0D7F0(void*, void*);   // 0x0000000141A0D7F0
void* sub_00000001437E9260(void*, void*);   // 0x00000001437E9260
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001437E9310
void sub_00000001437E9310(void* pArg1, Object_1437E9310* debug, unsigned long long size, Object_1437E9310_1* data)
{
    if (size < 4)
    {
        return;
    }
    switch (debug->n00)
    {
    case 808534606:
    {
        Object_1437E9310_2* pLocal1 = (Object_1437E9310_2*)debug;
        if (size < 20)
        {
            break;
        }
        data->n54 = pLocal1->n08;
        sub_0000000141A0D7F0(&data->n00, sub_00000001437E9260(&pLocal1->n10, (void*)64));
        data->n50 = pLocal1->n0C;
        Object_1437E9310_3 tLocal2 = {};
        *(Object_1437E9310_3*)(&data->n40) = tLocal2;
        break;
    }
    case 1396986706:
    {
        Object_1437E9310_5* pLocal3 = (Object_1437E9310_5*)debug;
        if (size < 28)
        {
            break;
        }
        sub_0000000141A0D7F0(&data->n00, sub_00000001437E9260(&pLocal3->n18, (void*)260));
        data->n50 = pLocal3->n14;
        *(Object_1437E9310_3*)(&data->n40) = *(Object_1437E9310_3*)(&pLocal3->n04);
    }
    }
}
