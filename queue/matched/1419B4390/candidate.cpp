// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419B41A0;
struct Object_1419B4390;
struct Object_1419B4390
{
    void* p00;                          // 0x00
    char _unk0x08[0x18];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};

extern char g_00000001460105E8[];   // 0x00000001460105E8
void* sub_00000001419B41A0(Object_1419B41A0*, int, int);   // 0x00000001419B41A0

// 0x00000001419B4390
void* sub_00000001419B4390(Object_1419B4390* pArg1, void* pArg2)
{
    sub_00000001419B41A0((Object_1419B41A0*)pArg1, 16, 0);
    pArg1->p00 = g_00000001460105E8;
    pArg1->p20 = pArg2;
    pArg1->p28 = 0;
    return pArg1;
}
