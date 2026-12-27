// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1435070A0;
struct Object_143544910;
struct Object_143661490;
struct Object_1435A9AA0;
struct Object_1435A9AA0_1;
struct Object_1435A9AA0
{
    void* p00;                          // 0x00
};
struct Object_1435A9AA0_1
{
    void* _unk0x00[2];
    Object_1435A9AA0* p10;              // 0x10
    void* _unk0x18[5];
    unsigned char n40;                  // 0x40
    unsigned char _unk0x41;
    unsigned short _unk0x42;
    int _unk0x44;
    unsigned char n48;                  // 0x48
    unsigned char _unk0x49;
    unsigned short _unk0x4A;
    int _unk0x4C;
    void* _unk0x50[9];
    unsigned char n98;                  // 0x98
    unsigned char _unk0x99;
    unsigned short _unk0x9A;
    int _unk0x9C;
    unsigned char nA0;                  // 0xA0
    unsigned char _unk0xA1;
    unsigned short _unk0xA2;
    int _unk0xA4;
    void* _unk0xA8[2];
    void* pB8;                          // 0xB8
};

void* sub_0000000143507050(void*);   // 0x0000000143507050
void sub_00000001435070A0(Object_1435070A0*, unsigned int);   // 0x00000001435070A0
int sub_0000000143537270(void*);   // 0x0000000143537270
namespace bcString {
void* Data(Object_143544910*);   // 0x0000000143544910
}
unsigned char sub_000000014357A410(unsigned char);   // 0x000000014357A410
bool sub_00000001435AB7C0(void*, void*);   // 0x00000001435AB7C0
bool sub_0000000143661140(void*, void*, void*, unsigned char);   // 0x0000000143661140
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143661450(void**);   // 0x0000000143661450
void* sub_0000000143661490(Object_143661490*, void**, long long, unsigned long long, unsigned int, void*, void*);   // 0x0000000143661490
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001435A9AA0
unsigned char sub_00000001435A9AA0(Object_1435A9AA0_1* pArg1, void* pArg2)
{
    E8 nLocal1 = (E8)(unsigned char)sub_0000000143661140(pArg1->p10->p00, &pArg1->n98, bcString::Data((Object_143544910*)(&pArg1->n48)), 2);
    if (nLocal1 != E8())
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_config_read_state.cpp", 284, "Failed to open the config file for reading.");
        }
        return sub_000000014357A410((unsigned char)nLocal1);
    }
    pArg1->n40 = 1;
    sub_00000001435070A0((Object_1435070A0*)(&pArg1->nA0), (unsigned int)(long long)sub_0000000143661450((void**)(&pArg1->n98)));
    void* pLocal2 = sub_0000000143661490((Object_143661490*)pArg1->p10->p00, (void**)(&pArg1->n98), (long long)sub_0000000143507050(&pArg1->nA0), 0, sub_0000000143537270(&pArg1->nA0), pArg2, pArg1);
    pArg1->pB8 = pLocal2;
    if (sub_00000001435AB7C0(&pArg1->pB8, (void*)""))
    {
        return 1;
    }
    return 0;
}
