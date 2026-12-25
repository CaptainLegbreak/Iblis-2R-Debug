// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) unsigned short __stdcall ntohs(unsigned short);
struct Buffer;
struct Object_145127B20;
struct Object_145127D70;
struct Object_145127F90;
struct Object_1451CA0F0;
struct Object_1451BF210;
struct Object_1451BF210_1;
struct Object_1451BF210_2;
struct Object_1451BF210_3;
struct Object_1451BF210_4;
struct Object_1451BF210_5;
struct Object_1451BF210_6;
struct Object_1451BF210_7;
struct Object_1451BF210
{
    void* _unk0x00[13];
    unsigned char n68;                  // 0x68
    unsigned char _unk0x69;
    unsigned short _unk0x6A;
    int _unk0x6C;
    void* _unk0x70[18];
};
struct Object_1451BF210_1
{
    void* _unk0x00[5];
};
struct Object_1451BF210_2
{
    unsigned short n00;                 // 0x00
};
struct Object_1451BF210_3
{
    void* _unk0x00[13];
    unsigned char n68;                  // 0x68
    unsigned char _unk0x69;
    unsigned short _unk0x6A;
    int _unk0x6C;
    void* _unk0x70[18];
};
struct Object_1451BF210_4
{
    void* _unk0x00[5];
};
struct Object_1451BF210_5
{
    void* _unk0x00[12];
};
struct Object_1451BF210_6
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x97];
};
struct Object_1451BF210_7
{
    void* _unk0x00[5];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140362620(void*);   // 0x0000000140362620
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000140691970(void*, void*);   // 0x0000000140691970
void* sub_0000000140C5DEA0(void*, void*);   // 0x0000000140C5DEA0
void* sub_0000000144A35950(void*, unsigned short);   // 0x0000000144A35950
void Trap();   // 0x00000001450398C0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(Object_145127B20*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void sub_0000000145128160(void*, long long, long long, long long, void*, int);   // 0x0000000145128160
void* sub_00000001451B1B30(void*, void*);   // 0x00000001451B1B30
void sub_00000001451BA950(void*, void*, void*);   // 0x00000001451BA950
void sub_00000001451BCB90(void*, void*, void*);   // 0x00000001451BCB90
bool sub_00000001451CA0F0(Object_1451CA0F0*);   // 0x00000001451CA0F0
void sub_00000001453C7880(void*);   // 0x00000001453C7880
void sub_00000001453C78D0(void*);   // 0x00000001453C78D0
bool sub_00000001456913A0(void*, void*, int);   // 0x00000001456913A0

// 0x00000001451BF210
void sub_00000001451BF210(void* pArg1, void* pArg2)
{
    if (sub_000000014033EFC0(pArg2) < (void*)2)
    {
        if (true)
        {
            Trap();
        }
        if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
        {
            Object_1451BF210 tLocal1;
            sub_0000000145127D70((Object_145127D70*)(&tLocal1), g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Rpc\\src\\websocket_rpc_transport.cpp", 508);
            Object_1451BF210_1 tLocal3;
            void* pLocal2 = sub_00000001403BD1A0(sub_00000001403BD140(&tLocal1.n68, sub_00000001451B1B30(&tLocal3, pArg1)), (void*)" Invalid payload size (2 > ");
            void* pLocal4 = sub_000000014033EFC0(pArg2);
            sub_00000001403BD1A0(sub_0000000140C5DEA0(pLocal2, pLocal4), (void*)")");
            FreeBuffer(*(Buffer*)(&tLocal3));
            sub_0000000145127F90((Object_145127F90*)(&tLocal1));
        }
        void* pLocal5 = sub_000000014033EFC0(pArg2);
        void* pLocal6 = sub_0000000140362620(pArg2);
        sub_0000000145128160(g_000000014B89BC88, (long long)pLocal6, (long long)pLocal5, 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Rpc\\src\\websocket_rpc_transport.cpp", 509);
        return;
    }
    unsigned short nLocal7 = ntohs(((Object_1451BF210_2*)sub_0000000140691970(pArg2, 0))->n00);
    if ((void*)(unsigned long long)(unsigned int)nLocal7 > (char*)sub_000000014033EFC0(pArg2) - 2)
    {
        if (true)
        {
            Trap();
        }
        if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
        {
            Object_1451BF210_3 tLocal8;
            sub_0000000145127D70((Object_145127D70*)(&tLocal8), g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Rpc\\src\\websocket_rpc_transport.cpp", 518);
            Object_1451BF210_4 tLocal10;
            void* pLocal9 = sub_00000001403BD1A0(sub_00000001403BD140(&tLocal8.n68, sub_00000001451B1B30(&tLocal10, pArg1)), (void*)" Invalid payload size (");
            void* pLocal11 = sub_00000001403BD1A0(sub_0000000144A35950(pLocal9, nLocal7), (void*)" > ");
            void* pLocal12 = (char*)sub_000000014033EFC0(pArg2) - 2;
            sub_00000001403BD1A0(sub_0000000140C5DEA0(pLocal11, pLocal12), (void*)")");
            FreeBuffer(*(Buffer*)(&tLocal10));
            sub_0000000145127F90((Object_145127F90*)(&tLocal8));
        }
        void* pLocal13 = sub_000000014033EFC0(pArg2);
        void* pLocal14 = sub_0000000140362620(pArg2);
        sub_0000000145128160(g_000000014B89BC88, (long long)pLocal14, (long long)pLocal13, 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Rpc\\src\\websocket_rpc_transport.cpp", 519);
        return;
    }
    Object_1451BF210_5 tLocal15;
    sub_00000001453C7880(&tLocal15);
    if (!sub_00000001456913A0(&tLocal15, sub_0000000140691970(pArg2, (void*)2), nLocal7))
    {
        if (true)
        {
            Trap();
        }
        if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
        {
            Object_1451BF210_6 tLocal16;
            sub_0000000145127D70((Object_145127D70*)(&tLocal16), g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Rpc\\src\\websocket_rpc_transport.cpp", 527);
            Object_1451BF210_7 tLocal17;
            sub_00000001403BD1A0(sub_00000001403BD140(&tLocal16.n68, sub_00000001451B1B30(&tLocal17, pArg1)), (void*)" Failed to parse rpc header");
            FreeBuffer(*(Buffer*)(&tLocal17));
            sub_0000000145127F90((Object_145127F90*)(&tLocal16));
        }
        void* pLocal18 = sub_000000014033EFC0(pArg2);
        void* pLocal19 = sub_0000000140362620(pArg2);
        sub_0000000145128160(g_000000014B89BC88, (long long)pLocal19, (long long)pLocal18, 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Rpc\\src\\websocket_rpc_transport.cpp", 528);
        sub_00000001453C78D0(&tLocal15);
        return;
    }
    void* pLocal20 = 0;
    if (sub_000000014033EFC0(pArg2) > (void*)(long long)(nLocal7 + 2))
    {
        pLocal20 = sub_0000000140691970(pArg2, (void*)(long long)(nLocal7 + 2));
    }
    if (sub_00000001451CA0F0((Object_1451CA0F0*)(&tLocal15)))
    {
        sub_00000001451BCB90(pArg1, &tLocal15, pLocal20);
    }
    else
    {
        sub_00000001451BA950(pArg1, &tLocal15, pLocal20);
    }
    sub_00000001453C78D0(&tLocal15);
}
