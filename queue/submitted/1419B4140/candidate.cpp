// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419B41A0;
struct Object_1419B4140;
struct Object_1419B4140
{
    void* p00;                          // 0x00
    char _unk0x08[0x18];
    int n20;                            // 0x20
};

extern char g_00000001460105C8[];   // 0x00000001460105C8
void* sub_00000001419B41A0(Object_1419B41A0*, int, int);   // 0x00000001419B41A0

// 0x00000001419B4140
void* sub_00000001419B4140(Object_1419B4140* pArg1, int nArg2)
{
    sub_00000001419B41A0((Object_1419B41A0*)pArg1, 15, 0);
    pArg1->p00 = g_00000001460105C8;
    pArg1->n20 = nArg2;
    return pArg1;
}
