// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419755C0;
struct Object_1419A3C30;
struct Object_1419A4720;
struct Object_1419A4720_1;
struct Object_1419A4720_2;
struct Object_1419A4720
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1F];
    int n30;                            // 0x30
    char _unk0x34[0x4];
};
struct Object_1419A4720_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1419A4720_2
{
    void* p00;                          // 0x00
};

extern char g_000000014AF733C8[];   // 0x000000014AF733C8
// iblis: differs only its bytes are used here
void* sub_0000000140477BC0(void*);   // 0x0000000140477BC0
void* sub_0000000141974FF0();   // 0x0000000141974FF0
unsigned char sub_00000001419755C0(Object_1419755C0*, int, unsigned char, int);   // 0x00000001419755C0
void sub_00000001419A0B50(void*, void*);   // 0x00000001419A0B50
bool sub_00000001419A0FA0(void*, void*);   // 0x00000001419A0FA0
void* sub_00000001419A3450(void*, void*);   // 0x00000001419A3450
void* sub_00000001419A3C30(Object_1419A3C30*);   // 0x00000001419A3C30
void sub_00000001419A42C0(void*);   // 0x00000001419A42C0
bool sub_00000001419A81C0(void*);   // 0x00000001419A81C0

// 0x00000001419A4720
unsigned char sub_00000001419A4720(Object_1419A4720_1* pArg1, unsigned char nArg2)
{
    while (!sub_00000001419A81C0(g_000000014AF733C8))
    {
        void* pLocal1 = sub_0000000141974FF0();
        sub_00000001419755C0((Object_1419755C0*)pLocal1, 0, 255, 1);
    }
    Object_1419A4720 tLocal2;
    sub_00000001419A3C30((Object_1419A3C30*)(&tLocal2));
    tLocal2.n00 = 1;
    tLocal2.n30 = 2;
    sub_00000001419A0B50(&tLocal2.n10, &pArg1->n00);
    void* pLocal3 = sub_0000000140477BC0(&tLocal2.n10);
    void* pLocal5;
    void* pLocal4 = ((Object_1419A4720_2*)sub_00000001419A3450(&pLocal5, &tLocal2))->p00;
    unsigned char nLocal6 = (unsigned char)sub_00000001419A0FA0(pLocal3, pLocal4);
    sub_00000001419A42C0(&tLocal2);
    return (unsigned char)nLocal6;
}
