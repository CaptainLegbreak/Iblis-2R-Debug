// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419B41A0;
struct Object_1419B40E0;
struct Object_1419B40E0
{
    void* p00;                          // 0x00
    char _unk0x08[0x18];
    void* p20;                          // 0x20
};

extern char g_00000001460105A8[];   // 0x00000001460105A8
void* sub_00000001419B41A0(Object_1419B41A0*, int, int);   // 0x00000001419B41A0

// 0x00000001419B40E0
void* sub_00000001419B40E0(Object_1419B40E0* pArg1, int nArg2, int nArg3)
{
    sub_00000001419B41A0((Object_1419B41A0*)pArg1, nArg2, nArg3);
    pArg1->p00 = g_00000001460105A8;
    pArg1->p20 = 0;
    return pArg1;
}
