// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415E3080;
struct Object_1415E3080_1;
struct Object_1415E1D70;
struct Object_1415E1D70
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};

bool sub_00000001415E3080(Object_1415E3080*, Object_1415E3080_1*);   // 0x00000001415E3080

// 0x00000001415E1D70
void* sub_00000001415E1D70(Object_1415E1D70* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1415E1D70*)(&pArg1->n40))
    {
        if (sub_00000001415E3080((Object_1415E3080*)pArg1, (Object_1415E3080_1*)pArg3))
        {
            break;
        }
    }
    return pArg1;
}
