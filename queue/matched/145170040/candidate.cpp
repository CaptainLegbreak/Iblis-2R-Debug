// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall WSASetLastError(int);
extern "C" __declspec(dllimport) int __stdcall WSAGetLastError();
struct Object_145127B20;
struct Object_145127D70;
struct Object_145127F90;
struct Object_14516EE10;
struct Object_145170040;
struct Object_145170040_1;
struct Object_145170040
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_145170040_1
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x97];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_0000000140347B60(void*);   // 0x0000000140347B60
void* sub_0000000140348280(void*);   // 0x0000000140348280
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000140A1BFF0(void*, int);   // 0x0000000140A1BFF0
int sub_0000000142A18C20(void*, void*, int);   // 0x0000000142A18C20
void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
void Trap();   // 0x00000001450398C0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(Object_145127B20*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void sub_000000014516EE10(Object_14516EE10*, int);   // 0x000000014516EE10

// 0x0000000145170040
int sub_0000000145170040(Object_145170040* pArg1, void* pArg2)
{
    if (pArg2)
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(socket)", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\tcp_socket.cpp", 223);
        sub_0000000144FEBC80();
    }
    int nLocal1 = 0;
    WSASetLastError(0);
    int nLocal2 = (int)(long long)sub_0000000140348280(&pArg1->n10);
    void* pLocal3 = sub_0000000140347B60(&pArg1->n10);
    int nLocal4 = sub_0000000142A18C20(pArg2, pLocal3, nLocal2);
    if (nLocal4)
    {
        nLocal1 = WSAGetLastError();
        if (true)
        {
            Trap();
        }
        if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
        {
            Object_145170040_1 tLocal5;
            sub_0000000145127D70((Object_145127D70*)(&tLocal5), g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\tcp_socket.cpp", 239);
            void* pLocal6 = sub_00000001403BD1A0(&tLocal5.n68, (void*)"Invalid call to socket write. status: ");
            sub_00000001403BD1A0(sub_0000000140A1BFF0(pLocal6, nLocal4), (void*)".");
            sub_0000000145127F90((Object_145127F90*)(&tLocal5));
        }
        sub_000000014516EE10((Object_14516EE10*)pArg1, nLocal4);
    }
    else
    {
        nLocal1 = WSAGetLastError();
    }
    return nLocal1;
}
