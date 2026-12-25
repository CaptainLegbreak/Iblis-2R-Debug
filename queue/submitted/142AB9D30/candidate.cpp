// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Item_140BDC930;
struct Object_142AB9D30;
struct Object_142AB9D30_1;
struct Object_142AB9D30_2;
struct Object_142AB9D30_3;
struct Object_142AB9D30_4;
struct Object_142AB9D30_5;
struct Object_142AE29E0_1;
struct Object_142E70C10;
struct Vector_140BDC930;
struct sub_0000000142E707A0_Record;
struct Object_142AB9D30_4
{
    void* _unk0x00[9];
};
struct Object_142AB9D30_3
{
    char _unk0x00[0x48];
};
struct Object_142AB9D30_5
{
    Object_142AB9D30_3 t00;                 // 0x00
};
struct Object_142AB9D30_1
{
    char _unk0x00[0xC8];
};
struct Object_142AB9D30_2
{
    Object_142AB9D30_1 t00;                 // 0x00
};
struct Object_142AB9D30
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Item_140BDC930
{
    Object_142AB9D30_1 t00;                 // 0x00
    Object_142AB9D30_3 tC8;                 // 0xC8
    unsigned char n110;                     // 0x110
    char _unk0x111[0x27];
    unsigned char n138;                     // 0x138
    char _unk0x139[0x27];
    unsigned char n160;                     // 0x160
    char _unk0x161[0x27];
    unsigned char n188;                     // 0x188
    char _unk0x189[0x27];
    unsigned char n1B0;                     // 0x1B0
};
struct Vector_140BDC930
{
    Item_140BDC930* Add();   // 0x0000000142ACF610
};
struct sub_0000000142ED38C0_Value
{
    sub_0000000142ED38C0_Value();
    void* _unk0x00[9];
};

extern int g_000000014AFC137C;   // 0x000000014AFC137C
extern char g_000000014AFC1A30[];   // 0x000000014AFC1A30
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_0000000142AE29E0(Object_142AE29E0_1*);   // 0x0000000142AE29E0
bool sub_0000000142AE3000(void*);   // 0x0000000142AE3000
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void* sub_0000000142E70C10(Object_142E70C10*);   // 0x0000000142E70C10
void* sub_0000000142ECF450(void*);   // 0x0000000142ECF450
void* sub_0000000142ED1DC0(void*);   // 0x0000000142ED1DC0
void* sub_0000000142ED1F10(void*);   // 0x0000000142ED1F10
sub_0000000142ED38C0_Value sub_0000000142ED38C0();   // 0x0000000142ED38C0
// iblis: differs the class is given back by value
void* sub_0000000142ED3DE0(void*, int);   // 0x0000000142ED3DE0
void* sub_0000000142ED3F00(void*, int);   // 0x0000000142ED3F00

// 0x0000000142AB9D30
void sub_0000000142AB9D30()
{
    if (sub_0000000142AE3000(g_000000014AFC1A30))
        return;
    sub_0000000142E707A0_Record* pLocal1 = sub_0000000142B782F0();
    Item_140BDC930* pLocal2 = ((Vector_140BDC930*)(&((Object_142AB9D30*)sub_0000000142AE29E0((Object_142AE29E0_1*)g_000000014AFC1A30))->nA0))->Add();
    pLocal2->t00 = ((Object_142AB9D30_2*)sub_0000000142E70C10((Object_142E70C10*)pLocal1))->t00;
    Buffer tLocal3;
    String_000000014005D040(&pLocal2->n110, sub_0000000142ECF450(&tLocal3));
    FreeBuffer(tLocal3);
    Buffer tLocal4;
    String_000000014005D040(&pLocal2->n138, sub_0000000142ED1DC0(&tLocal4));
    FreeBuffer(tLocal4);
    Object_142AB9D30_3 tLocal5;
    tLocal5 = ((Object_142AB9D30_5*)(void*)&static_cast<const sub_0000000142ED38C0_Value&>(sub_0000000142ED38C0()))->t00;
    pLocal2->tC8 = tLocal5;
    if (g_000000014AFC137C == 0)
    {
        Buffer tLocal7;
        String_000000014005D040(&pLocal2->n160, sub_0000000142ED3DE0(&tLocal7, 0));
        FreeBuffer(tLocal7);
        Buffer tLocal8;
        String_000000014005D040(&pLocal2->n188, sub_0000000142ED3F00(&tLocal8, 0));
        FreeBuffer(tLocal8);
        return;
    }
    if (g_000000014AFC137C == 2)
    {
        Buffer tLocal9;
        String_000000014005D040(&pLocal2->n1B0, sub_0000000142ED1F10(&tLocal9));
        FreeBuffer(tLocal9);
    }
}
