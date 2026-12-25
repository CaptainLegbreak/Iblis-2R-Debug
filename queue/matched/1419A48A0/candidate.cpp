// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419A3C30;
struct Object_1419A48A0;
struct Object_1419A48A0_1;
struct Object_1419A48A0_2;
struct Object_1419A48A0_3;
struct Object_1419A48A0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_1419A48A0_1
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    char _unk0x24[0x4];
};
struct Object_1419A48A0_2
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1419A48A0_3
{
    void* p00;                          // 0x00
};

extern char g_000000014AF733C8[];   // 0x000000014AF733C8
// iblis: differs only its bytes are used here
void* sub_0000000140477BC0(void*);   // 0x0000000140477BC0
void sub_00000001419A0B50(void*, void*);   // 0x00000001419A0B50
bool sub_00000001419A0EA0(void*, void*);   // 0x00000001419A0EA0
void* sub_00000001419A3220(void*, void*);   // 0x00000001419A3220
void* sub_00000001419A3C30(Object_1419A3C30*);   // 0x00000001419A3C30
void sub_00000001419A42C0(void*);   // 0x00000001419A42C0
void sub_00000001419A81F0(void*);   // 0x00000001419A81F0

// 0x00000001419A48A0
unsigned char sub_00000001419A48A0(Object_1419A48A0_2* pArg1, unsigned char nArg2)
{
    sub_00000001419A81F0(g_000000014AF733C8);
    Object_1419A48A0 tLocal1;
    sub_00000001419A3C30((Object_1419A3C30*)(&tLocal1));
    tLocal1.n00 = 0;
    Object_1419A48A0_1 tLocal2;
    tLocal2.n20 = 2;
    sub_00000001419A0B50(&tLocal2, &pArg1->n08);
    tLocal1.p08 = pArg1->p00;
    void* pLocal3 = sub_0000000140477BC0(&tLocal2);
    void* pLocal5;
    void* pLocal4 = ((Object_1419A48A0_3*)sub_00000001419A3220(&pLocal5, &tLocal1))->p00;
    unsigned char nLocal6 = (unsigned char)sub_00000001419A0EA0(pLocal3, pLocal4);
    sub_00000001419A42C0(&tLocal1);
    return (unsigned char)nLocal6;
}
