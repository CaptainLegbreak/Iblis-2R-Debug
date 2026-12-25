// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143427C30;
struct Object_1434422B0;
struct Object_143442300;
struct Object_14343D9E0;
struct Object_14343D9E0_1;
struct Object_14343D9E0
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    char _unk0x20[0x20];
    void* p40;                          // 0x40
};
struct Object_14343D9E0_1
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};

unsigned char sub_0000000143427C30(void*, Object_143427C30*);   // 0x0000000143427C30
void sub_000000014343F980(void*, void*, int, char);   // 0x000000014343F980
int sub_00000001434422B0(Object_1434422B0*);   // 0x00000001434422B0
bool sub_0000000143442300(Object_143442300*);   // 0x0000000143442300

// 0x000000014343D9E0
void* sub_000000014343D9E0(Object_14343D9E0_1* pArg1, Object_14343D9E0* pArg2)
{
    if ((char)sub_0000000143442300((Object_143442300*)pArg1) || (char)sub_00000001434422B0((Object_1434422B0*)pArg1))
    {
        return pArg1;
    }
    sub_000000014343F980(pArg1, pArg2->p18, pArg2->n10, 2);
    void* pLocal1 = pArg1->p40;
    sub_0000000143427C30(pLocal1, (Object_143427C30*)pArg2->p40);
    return pArg1;
}
