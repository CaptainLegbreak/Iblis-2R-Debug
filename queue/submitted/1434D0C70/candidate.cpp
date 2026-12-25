// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384120;
struct Object_140384120_1;
struct Object_1434D0C70;
struct Object_1434D0C70_1;
struct Object_1434D0C70
{
    char _unk0x00[0x178];
    unsigned char n178;                 // 0x178
};
struct Object_1434D0C70_1
{
    void* _unk0x00[3];
};

struct Class_1434DCD40
{
    void* operator->();   // 0x00000001434DCD40
    void* _unk0x00[1];
};
extern char g_000000014B07A178[];   // 0x000000014B07A178
// iblis: differs only its bytes are used here
void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120
void* sub_00000001434D2080(void*, unsigned char, int, unsigned char, unsigned char, unsigned char, void*, void*);   // 0x00000001434D2080

// a local with a destructor
struct Scoped_1434D0C70_2
{
    Scoped_1434D0C70_2(void*);   // 0x00000001412B0020
    ~Scoped_1434D0C70_2();   // 0x00000001412C7800
    void* a00;
};
// 0x00000001434D0C70
void* sub_00000001434D0C70(void* pArg1, unsigned char nArg2, int nArg3, void* pArg4, unsigned char nArg5, unsigned char nArg6)
{
    Scoped_1434D0C70_2 pLocal2(&((Object_1434D0C70*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n178);
    Object_1434D0C70_1 tLocal4;
    void* pLocal3 = &tLocal4;
    return sub_00000001434D2080(Handle_141293D00((Object_140384120*)pLocal3, (Object_140384120_1*)pArg1), nArg2, nArg3, nArg5, 0, nArg6, pArg4, &pLocal2);
}
