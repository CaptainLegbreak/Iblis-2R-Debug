// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141000A70_1;
struct Object_141001F90;
struct Object_141001F30;
struct Object_141001F30
{
    unsigned int n00;                   // 0x00
    int _unk0x04;
    void* _unk0x08[1];
};

extern Object_141000A70_1 g_000000014A96BAE8[];   // 0x000000014A96BAE8
void sub_0000000141001F90(Object_141001F90*, unsigned char, unsigned char, unsigned char, unsigned char);   // 0x0000000141001F90

// 0x0000000141001F30
void sub_0000000141001F30(void* pArg1, unsigned char nArg2)
{
    Object_141001F30 tLocal1;
    tLocal1.n00 = ((int*)g_000000014A96BAE8)[nArg2];
    *(unsigned char*)((char*)&tLocal1 + 3) = 255;
    sub_0000000141001F90((Object_141001F90*)pArg1, *(unsigned char*)((char*)&tLocal1 + 0), *(unsigned char*)((char*)&tLocal1 + 1), *(unsigned char*)((char*)&tLocal1 + 2), *(unsigned char*)((char*)&tLocal1 + 3));
}
