// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443BE000;
struct Object_1443BE000_1;
struct Object_1443BE000_2;
struct Object_1443BE000_1
{
    long long _unk0x00[1];
};
struct Object_1443BE000
{
    char _unk0x00[0xC00];
    Object_1443BE000_1 aC00[1];
};
struct Object_1443BE000_2
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    char _unk0x02[0x2];
    char n04;                           // 0x04
    char _unk0x05[0x3];
    unsigned char a08[1];
};


extern int g_0000000148A31450[];   // 0x0000000148A31450

// 0x00000001443BE000
bool sub_00000001443BE000(Object_1443BE000* pArg1, Object_1443BE000_2* pArg2)
{
    return *(bool*)&((unsigned char*)((short*)(&pArg1->aC00[(long long)pArg2->n04]) + (long long)(char)pArg2->a08[0]))[g_0000000148A31450[pArg2->n01]];
}
