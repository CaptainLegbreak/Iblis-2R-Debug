// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct D2GameStrc;
struct Object_140336000;
struct Object_14038C1A0;
struct Object_140BC5B00;
struct Object_140BC5B00_1;
struct Object_140BC5B00_1
{
    char _unk0x00[0x2];
    short n02;                              // 0x02
    char _unk0x04[0x14];
    int n18;                                // 0x18
    char _unk0x1C[0x34];
    unsigned char n50;                      // 0x50
};
struct Object_140BC5B00
{
    char _unk0x00[0xA0];
};
struct Object_140336000
{
    void* sub_0000000140691AC0(unsigned long long, long long, unsigned char);   // 0x0000000140691AC0
    char _unk0x00[0x28];
};
struct Object_14038C1A0
{
    char _unk0x00[0x30];
};

extern int g_0000000149E9F2BC;   // 0x0000000149E9F2BC
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140336510(void*, void*);   // 0x0000000140336510
void* sub_0000000140339760(void*);   // 0x0000000140339760
void* InlineString16(void*);   // 0x0000000140339830
float DestroyRepeated(void*);   // 0x000000014033A5D0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_0000000140BC6EB0(void*, void*);   // 0x0000000140BC6EB0
void sub_0000000140CCBAE0(D2GameStrc*, char const*, int);   // 0x0000000140CCBAE0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000140BC5B00
void sub_0000000140BC5B00(D2GameStrc* pArg1, void* pArg2, Object_140BC5B00_1* pArg3, int nArg4, int nArg5)
{
    if (g_0000000149E9F2BC == 0 || nArg5 > g_0000000149E9F2BC)
        return;
    Object_140BC5B00 tLocal1;
    sub_0000000140339760(&tLocal1);
    int nLocal2 = pArg3->n18 - nArg4;
    sub_0000000140BC6EB0(pArg2, &tLocal1);
    Object_14038C1A0 tLocal3;
    InlineString16(&tLocal3);
    int nLocal4 = pArg3->n18;
    int nLocal5 = pArg3->n02;
    void* pLocal6 = sub_000000014033DC20(&tLocal1);
    sub_00000001404109E0(&tLocal3, (void*)"%d %s. TC: %s. Lvl: %d. Pick: %d/%d", nArg5, pLocal6, &pArg3->n50, nLocal5, nLocal2, nLocal4);
    void* pLocal7 = (void*)2;
    Object_140336000 tLocal8;
    InlineString16(&tLocal8);
    long long nLocal9 = nArg5;
    sub_0000000140336510(&tLocal8, &((short*)sub_000000014033EFC0(&tLocal3))[nLocal9]);
    (&tLocal8)->sub_0000000140691AC0(0, (long long)nArg5 << 1, 32);
    sub_000000014038C1A0(&tLocal8, &tLocal3);
    sub_0000000140CCBAE0(pArg1, (char const*)sub_000000014033DC20(&tLocal3), 4);
    LogWrite((char const*)"Treasure", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\Debug.cpp", 440, (char const*)"%s", sub_000000014033DC20(&tLocal8));
    FreeBuffer(*(Buffer*)(&tLocal8));
    FreeBuffer(*(Buffer*)(&tLocal3));
    DestroyRepeated(&tLocal1);
}
