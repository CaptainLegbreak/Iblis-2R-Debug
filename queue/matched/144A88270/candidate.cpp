// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_144A96160;
struct Object_144A88270;
struct Object_144A88270_1;
struct Object_144A88270_2;
struct Object_144A88270_3;
struct Object_144A88270_4;
struct Object_144A88270_5;
struct Object_144A88270_6;
struct Object_144A96160
{
    Object_144A96160(void*&&, void*&&, void*, void*, void*, void*);   // 0x0000000144A96160
    Object_144A96160(const Object_144A96160&);
    void* _unk0x00[10];
};
struct Object_144A88270
{
    void* _unk0x00[3];
};
struct Object_144A88270_1
{
    long long _unk0x00[6];
};
struct Object_144A88270_2
{
    long long _unk0x00[6];
};
struct Object_144A88270_3
{
    long long _unk0x00[6];
};
struct Object_144A88270_4
{
    long long _unk0x00[6];
};
struct Object_144A88270_5
{
    long long _unk0x00[5];
};
struct Object_144A88270_6
{
    long long _unk0x00[5];
};

extern char g_0000000149068D67[];   // 0x0000000149068D67
extern char g_0000000149068D7E[];   // 0x0000000149068D7E
extern char g_0000000149068D7F[];   // 0x0000000149068D7F
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000143E2CCA0(void*);   // 0x0000000143E2CCA0
void sub_0000000144A88FA0(void*, int, void*, void*, void*);   // 0x0000000144A88FA0
void sub_0000000144A8A350(void*, void*, void*, void*);   // 0x0000000144A8A350
void sub_0000000144A8C0B0(void*, void*);   // 0x0000000144A8C0B0
void sub_0000000144A8C610(void*, Object_144A96160);   // 0x0000000144A8C610
// iblis: differs an object is passed by value
void* sub_0000000144A96AA0(void*, void*, void*);   // 0x0000000144A96AA0
void* sub_0000000144A96B10(void*, void*, void*);   // 0x0000000144A96B10
void sub_0000000144A99660(void*);   // 0x0000000144A99660
void sub_0000000144A9A0D0(void*);   // 0x0000000144A9A0D0
void sub_0000000144A9A100(void*);   // 0x0000000144A9A100
void sub_0000000144A9A3F0(void*);   // 0x0000000144A9A3F0
void sub_0000000144A9FD30(void*, void*);   // 0x0000000144A9FD30

// 0x0000000144A88270
void sub_0000000144A88270(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_144A88270 tLocal1;
    sub_0000000144A99660(&tLocal1);
    Object_144A88270_2 tLocal3;
    Object_144A88270_1 tLocal2;
    sub_0000000144A8C0B0(&tLocal2, sub_0000000144A96AA0(&tLocal3, (void*)"authenticator_input", pArg3));
    sub_0000000144A9FD30(&tLocal1, &tLocal2);
    sub_0000000144A9A0D0(&tLocal2);
    sub_0000000144A9A100(&tLocal3);
    unsigned char nLocal7;
    Object_144A88270_5 tLocal6;
    Object_144A88270_3 tLocal4;
    Object_144A88270_4 tLocal5;
    sub_0000000144A8C0B0(&tLocal4, sub_0000000144A96B10(&tLocal5, (void*)"remember_authenticator", String_143E5C680(&tLocal6, (void const*)"false", (unsigned long long)Allocator_143E5C680(&nLocal7))));
    sub_0000000144A9FD30(&tLocal1, &tLocal4);
    sub_0000000144A9A0D0(&tLocal4);
    sub_0000000144A9A100(&tLocal5);
    FreeBuffer(*(Buffer*)(&tLocal6));
    Object_144A88270_6 tLocal8;
    sub_0000000144A8C610(&tLocal8, Object_144A96160((void*)((void*)sub_0000000144A88FA0), +pArg1, g_0000000149068D67, g_0000000149068D7E, g_0000000149068D7F, pArg4));
    sub_0000000144A8A350(pArg1, pArg2, &tLocal1, &tLocal8);
    sub_0000000143E2CCA0(&tLocal8);
    sub_0000000144A9A3F0(&tLocal1);
}
