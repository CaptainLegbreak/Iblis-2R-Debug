// The code of 0x00000001452B0970 with other addresses and constants; the names are placeholders.
struct D2GameConnectionV1Impl;
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x97];
};
struct Object_145127B20;
struct Object_145127F90;

extern unsigned long long __security_cookie;   // 0x0000000149C74418
extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(Object_145127B20*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90

// 0x000000014526FE30
bool sub_000000014526FE30(D2GameConnectionV1Impl* pArg1)
{
    if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
    {
        Object_145127D70 tLocal1;
        sub_0000000145127D70(&tLocal1, g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\debug_tls_socket_impl.cpp", 0x44);
        sub_00000001403BD1A0(&tLocal1.n68, (void*)"Debug Tls Socket - TLS cert verification failed");
        sub_0000000145127F90((Object_145127F90*)(&tLocal1));
    }
    return false;
}
