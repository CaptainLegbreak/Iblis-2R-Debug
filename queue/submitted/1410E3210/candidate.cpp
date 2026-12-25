// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141108DF0;
struct Object_141108DF0_1;
struct Object_14110D370;
struct Object_14110D370_1;
struct Object_1410E3210;
struct Object_1410E3210_1;
struct Object_1410E3210
{
    long long _unk0x00[30];
};
struct Object_1410E3210_1
{
    unsigned char n00;                  // 0x00
};

struct Element_1410F37D0
{
    ~Element_1410F37D0();   // 0x000000014110BD30
    void* _unk0x00[1];
};
void* sub_00000001410E1DB0(void*, long long, long long, void*, unsigned char);   // 0x00000001410E1DB0
// iblis: differs the caller passes 1 byte
void* sub_00000001410E2BA0(void*);   // 0x00000001410E2BA0
void* sub_0000000141108DF0(Object_141108DF0*, Object_141108DF0_1*);   // 0x0000000141108DF0
void* sub_000000014110D370(Object_14110D370*, Object_14110D370_1*);   // 0x000000014110D370

// 0x00000001410E3210
void sub_00000001410E3210(void* pArg1, void* pArg2, unsigned char nArg3)
{
    while ((long long)((char*)pArg2 - (char*)pArg1) / 240 > 1)
    {
        pArg2 = (char*)pArg2 - 240;
        Object_1410E3210 tLocal1;
        sub_0000000141108DF0((Object_141108DF0*)(&tLocal1), (Object_141108DF0_1*)sub_00000001410E2BA0(pArg2));
        sub_000000014110D370((Object_14110D370*)pArg2, (Object_14110D370_1*)sub_00000001410E2BA0(pArg1));
        sub_00000001410E1DB0(pArg1, 0, (long long)((char*)pArg2 - (char*)pArg1) / 240, &((Object_1410E3210_1*)sub_00000001410E2BA0(&tLocal1))->n00, nArg3);
        ((Element_1410F37D0*)(&tLocal1))->Element_1410F37D0::~Element_1410F37D0();
    }
}
