// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14038FF10;
struct Object_143ED0160;
struct Object_143F3F940;
struct Object_143F3F940
{
    void* p00;                          // 0x00
    char _unk0x08[0x198];
    unsigned char n1A0;                 // 0x1A0
    char _unk0x1A1[0x37];
    unsigned char n1D8;                 // 0x1D8
};

struct Object_140513140
{
    void sub_0000000140513140();   // 0x0000000140513140
    void* _unk0x00[1];
};
extern char g_00000001489C4550[];   // 0x00000001489C4550
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_0000000140512880();   // 0x0000000140512880
float sub_0000000143ED0160(Object_143ED0160*);   // 0x0000000143ED0160

// 0x0000000143F3F940
float sub_0000000143F3F940(Object_143F3F940* pArg1)
{
    pArg1->p00 = g_00000001489C4550;
    if (sub_000000014038FF10((Object_14038FF10*)pArg1) && pArg1->n1D8)
    {
        ((Object_140513140*)sub_0000000140512880())->sub_0000000140513140();
    }
    FreeBuffer(*(Buffer*)(&pArg1->n1A0));
    return sub_0000000143ED0160((Object_143ED0160*)pArg1);
}
