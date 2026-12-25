// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14352C370;
struct Object_1434CFAF0;
struct Object_1434CFAF0
{
    char _unk0x00[0xD1];
    unsigned char nD1;                  // 0xD1
    char _unk0xD2[0x56];
    unsigned char n128;                 // 0x128
};

struct Class_1434DCD40
{
    void* operator->();   // 0x00000001434DCD40
    void* _unk0x00[1];
};
extern char g_000000014B07A178[];   // 0x000000014B07A178
// iblis: differs only its bytes are used here
bool sub_00000001434DCBF0(void*);   // 0x00000001434DCBF0
bool sub_00000001434DCC70(void*);   // 0x00000001434DCC70
void* sub_00000001434DCE00(void*);   // 0x00000001434DCE00
void* sub_0000000143507890(void*);   // 0x0000000143507890
void sub_000000014352C370(Object_14352C370*, void*);   // 0x000000014352C370

// 0x00000001434CFAF0
void sub_00000001434CFAF0(void* pArg1)
{
    if (sub_00000001434DCBF0(g_000000014B07A178) && sub_00000001434DCC70(&((Object_1434CFAF0*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n128) && ((Object_1434CFAF0*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->nD1)
    {
        sub_000000014352C370((Object_14352C370*)sub_0000000143507890(sub_00000001434DCE00(&((Object_1434CFAF0*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n128)), pArg1);
    }
}
