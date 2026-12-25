// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145200E50;
struct Object_145200330;
struct Object_145200330
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x20];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                  // 0x40
};

extern char g_00000001493A5E38[];   // 0x00000001493A5E38
extern char g_00000001493A5E60[];   // 0x00000001493A5E60
void sub_00000001450CAC00(void*);   // 0x00000001450CAC00
void sub_0000000145200E50(Object_145200E50*);   // 0x0000000145200E50
void sub_0000000145202F00(void*);   // 0x0000000145202F00
void sub_0000000145202F30(void*);   // 0x0000000145202F30
void sub_0000000145202F50(void*);   // 0x0000000145202F50

// 0x0000000145200330
void sub_0000000145200330(Object_145200330* pArg1)
{
    pArg1->p00 = g_00000001493A5E38;
    pArg1->p08 = g_00000001493A5E60;
    sub_0000000145200E50((Object_145200E50*)pArg1);
    sub_0000000145202F00(&pArg1->n40);
    sub_00000001450CAC00(&pArg1->n30);
    sub_0000000145202F30(&pArg1->p08);
    sub_0000000145202F50(pArg1);
}
