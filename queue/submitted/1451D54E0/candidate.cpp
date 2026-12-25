// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_145127B20;
struct Object_145127D70;
struct Object_145127F90;
struct Object_1451D5FE0;
struct Object_1451D54E0;
struct Object_1451D54E0_1;
struct Object_1451D54E0
{
    void* _unk0x00[5];
};
struct Object_1451D54E0_1
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x97];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(Object_145127B20*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void sub_00000001451D5FE0(Object_1451D5FE0*, void*);   // 0x00000001451D5FE0

// 0x00000001451D54E0
bool sub_00000001451D54E0(void* pArg1)
{
    unsigned char nLocal2;
    Object_1451D54E0 tLocal1;
    String_143E5C680(&tLocal1, (void const*)"Tls Cert Fail", (unsigned long long)Allocator_143E5C680(&nLocal2));
    sub_00000001451D5FE0((Object_1451D5FE0*)pArg1, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 1 && sub_00000001451276A0(1))
    {
        Object_1451D54E0_1 tLocal3;
        sub_0000000145127D70((Object_145127D70*)(&tLocal3), g_000000014B89BC88, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Rpc\\src\\websocket_rpc_client.cpp", 175);
        sub_00000001403BD1A0(&tLocal3.n68, (void*)"Websocket client TLS cert verification failed");
        sub_0000000145127F90((Object_145127F90*)(&tLocal3));
    }
    return false;
}
