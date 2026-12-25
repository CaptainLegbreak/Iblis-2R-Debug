// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1416FA090;
struct Object_1416FE860;
struct Object_1416FE860
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x87];
    unsigned char n90;                  // 0x90
    char _unk0x91[0xBF];
    unsigned char n150;                 // 0x150
};

struct Object_1416FEAC0_1
{
    void sub_0000000141701420();   // 0x0000000141701420
    void* _unk0x00[1];
};
extern char g_0000000145FD90A8[];   // 0x0000000145FD90A8
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void sub_00000001416FA090(Object_1416FA090*);   // 0x00000001416FA090
void sub_000000014177FE00(void*);   // 0x000000014177FE00

// 0x00000001416FE860
void sub_00000001416FE860(Object_1416FE860* pArg1)
{
    pArg1->p00 = g_0000000145FD90A8;
    ((Object_1416FEAC0_1*)pArg1)->sub_0000000141701420();
    sub_000000014177FE00(&pArg1->n150);
    FreeBuffer(*(Buffer*)(&pArg1->n90));
    sub_00000001416FA090((Object_1416FA090*)(&pArg1->n08));
}
