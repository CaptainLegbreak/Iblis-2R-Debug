// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439B4BC0;
struct Object_1439B5BB0;
struct Object_1439B5BB0_1;
struct Object_1439B5BB0
{
    long long _unk0x00[32];
};
struct Object_1439B5BB0_1
{
    char _unk0x00[0x100];
    unsigned char n100;                 // 0x100
};

void* sub_000000014382E220(void*);   // 0x000000014382E220
void* sub_000000014382E680(void*);   // 0x000000014382E680
void* sub_00000001439B4BC0(Object_1439B4BC0*, int, void*, void*, void*, long long, int, int, double, unsigned char, unsigned char);   // 0x00000001439B4BC0
// iblis: differs the caller passes 8 bytes

// 0x00000001439B5BB0
void* sub_00000001439B5BB0(Object_1439B5BB0_1* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    *(Object_1439B5BB0*)pArg1 = *(Object_1439B5BB0*)sub_000000014382E220(sub_000000014382E680(pArg2));
    sub_00000001439B4BC0((Object_1439B4BC0*)(&pArg1->n100), 1, 0, 0, 0, 0, 1, 1, 0.0f, 0, 0);
    return pArg1;
}
