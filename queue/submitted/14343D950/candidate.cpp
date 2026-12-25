// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434422B0;
struct Object_143442300;
struct Object_14343D950;
struct Object_14343D950_1;
struct Object_14343D950
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    char _unk0x20[0x20];
    void* p40;                          // 0x40
};
struct Object_14343D950_1
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};

void sub_0000000143427CC0(void*, void*);   // 0x0000000143427CC0
void sub_000000014343F980(void*, void*, int, char);   // 0x000000014343F980
int sub_00000001434422B0(Object_1434422B0*);   // 0x00000001434422B0
bool sub_0000000143442300(Object_143442300*);   // 0x0000000143442300

// 0x000000014343D950
void* sub_000000014343D950(Object_14343D950_1* pArg1, Object_14343D950* pArg2)
{
    if ((char)sub_0000000143442300((Object_143442300*)pArg1) || (char)sub_00000001434422B0((Object_1434422B0*)pArg1))
    {
        return pArg1;
    }
    sub_000000014343F980(pArg1, pArg2->p18, pArg2->n10, 0);
    void* pLocal1 = pArg1->p40;
    sub_0000000143427CC0(pLocal1, pArg2->p40);
    return pArg1;
}
