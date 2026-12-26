// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) unsigned short __stdcall ntohs(unsigned short);
extern "C" __declspec(dllimport) int __stdcall ntohl(int);
struct Buffer;
struct Object_145127B20;
struct Object_145127D70;
struct Object_145127F90;
struct Object_1451945A0;
struct Object_1451945A0_1;
struct Object_1453092C0;
struct Object_1453092C0_1;
struct Object_1453092C0_2;
struct Object_1453092C0_3;
struct Object_1453092C0_4;
struct Object_1453092C0_5;
struct Object_1453092C0_6;
struct Object_1453092C0_7;
struct Object_1453092C0_8;
struct Object_1453092C0_9;
struct Object_1453092C0_10;
struct Object_1453092C0_11;
struct Object_1453092C0_12;
struct Object_1453092C0_13;
struct Object_1453092C0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                  // 0x50
};
struct Object_1453092C0_1
{
    void* p00;                          // 0x00
};
struct Object_1453092C0_2
{
    void* p00;                          // 0x00
};
struct Object_1453092C0_3
{
    void* p00;                          // 0x00
};
struct Object_1453092C0_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
    unsigned short n0E;                 // 0x0E
};
struct Object_1453092C0_5
{
    void* _unk0x00[13];
    unsigned char n68;                  // 0x68
    unsigned char _unk0x69;
    unsigned short _unk0x6A;
    int _unk0x6C;
    void* _unk0x70[18];
};
struct Object_1453092C0_6
{
    void* _unk0x00[13];
    unsigned char n68;                  // 0x68
    unsigned char _unk0x69;
    unsigned short _unk0x6A;
    int _unk0x6C;
    void* _unk0x70[18];
};
struct Object_1453092C0_7
{
    void* _unk0x00[13];
    unsigned char n68;                  // 0x68
    unsigned char _unk0x69;
    unsigned short _unk0x6A;
    int _unk0x6C;
    void* _unk0x70[18];
};
struct Object_1453092C0_8
{
    void* _unk0x00[13];
    unsigned char n68;                  // 0x68
    unsigned char _unk0x69;
    unsigned short _unk0x6A;
    int _unk0x6C;
    void* _unk0x70[18];
};
struct Object_1453092C0_9
{
    void* _unk0x00[13];
    unsigned char n68;                  // 0x68
    unsigned char _unk0x69;
    unsigned short _unk0x6A;
    int _unk0x6C;
    void* _unk0x70[18];
};
struct Object_1453092C0_10
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1453092C0_11
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned short n08;                 // 0x08
};
struct Object_1453092C0_12
{
    void* _unk0x00[5];
};
struct Object_1453092C0_13
{
    void* _unk0x00[7];
};
struct Interface_1453092C0
{
    virtual void vf0();
    virtual void vf1();
    virtual int vf2();
};

struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000145157E50
    void* _unk0x00[1];
};
extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033D920(void*, void*, void*);   // 0x000000014033D920
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void sub_00000001403965F0(void*);   // 0x00000001403965F0
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_00000001404856B0(void**, void**);   // 0x00000001404856B0
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" int memcmp(const void*, const void*, unsigned long long);
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(Object_145127B20*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void sub_0000000145128160(void*, long long, long long, long long, void*, int);   // 0x0000000145128160
void* sub_000000014515E7B0(void*, void*);   // 0x000000014515E7B0
void* sub_000000014516A110(void*);   // 0x000000014516A110
void* sub_00000001451945A0(Object_1451945A0*, Object_1451945A0_1*);   // 0x00000001451945A0

// 0x00000001453092C0
bool sub_00000001453092C0(Object_1453092C0* pArg1, Object_1453092C0_2* pArg2, Object_1453092C0_3* pArg3)
{
    void* pLocal1 = (void*)(16 - (long long)sub_000000014033EFC0(&pArg1->n20));
    void* pLocal2 = ((Object_1453092C0_1*)sub_00000001404856B0((void**)pArg3, &pLocal1))->p00;
    void* pLocal3 = &pArg1->n20;
    sub_000000014033D920(pLocal3, pArg2->p00, pLocal2);
    pArg2->p00 = (void*)((long long)pArg2->p00 + (long long)pLocal2);
    pArg3->p00 = (void*)((char*)pArg3->p00 - (char*)pLocal2);
    if (sub_000000014033EFC0(&pArg1->n20) < (void*)16)
    {
        return true;
    }
    Object_1453092C0_4* pLocal4 = (Object_1453092C0_4*)sub_000000014033DF70(&pArg1->n20);
    unsigned char aLocal5[] = { 13, 10, 13, 10, 0, 13, 10, 81, 85, 73, 84, 10 };
    if (memcmp(&pLocal4->n00, aLocal5, 12))
    {
        if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
        {
            Object_1453092C0_5 tLocal6;
            sub_0000000145127D70((Object_145127D70*)(&tLocal6), g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\proxy_socket_adapter.cpp", 198);
            sub_00000001403BD1A0(&tLocal6.n68, (void*)"Expected first part to match header for proxy header v2 in binary mode. Instead got");
            sub_0000000145127F90((Object_145127F90*)(&tLocal6));
        }
        void* pLocal7 = sub_000000014033EFC0(&pArg1->n20);
        void* pLocal8 = sub_000000014033DF70(&pArg1->n20);
        sub_0000000145128160(g_000000014B89BC88, (long long)pLocal8, (long long)pLocal7, 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\proxy_socket_adapter.cpp", 199);
        return false;
    }
    int nLocal9 = pLocal4->n0C >> 4;
    int nLocal10 = pLocal4->n0C & 15;
    if (nLocal9 != 2)
    {
        if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
        {
            Object_1453092C0_6 tLocal11;
            sub_0000000145127D70((Object_145127D70*)(&tLocal11), g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\proxy_socket_adapter.cpp", 208);
            sub_00000001403BD1A0(&tLocal11.n68, (void*)"Expected version to be '0x2' for proxy header v2 in binary mode. Instead got");
            sub_0000000145127F90((Object_145127F90*)(&tLocal11));
        }
        void* pLocal12 = sub_000000014033EFC0(&pArg1->n20);
        void* pLocal13 = sub_000000014033DF70(&pArg1->n20);
        sub_0000000145128160(g_000000014B89BC88, (long long)pLocal13, (long long)pLocal12, 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\proxy_socket_adapter.cpp", 209);
        return false;
    }
    unsigned short nLocal14 = ntohs(pLocal4->n0E);
    void* pLocal15 = (void*)(16 - (long long)sub_000000014033EFC0(&pArg1->n20) + (unsigned long long)(unsigned int)nLocal14);
    pLocal2 = ((Object_1453092C0_1*)sub_00000001404856B0((void**)pArg3, &pLocal15))->p00;
    void* pLocal16 = &pArg1->n20;
    sub_000000014033D920(pLocal16, pArg2->p00, pLocal2);
    pArg2->p00 = (void*)((long long)pArg2->p00 + (long long)pLocal2);
    pArg3->p00 = (void*)((char*)pArg3->p00 - (char*)pLocal2);
    if (sub_000000014033EFC0(&pArg1->n20) < (void*)((unsigned long long)(unsigned int)nLocal14 + 16))
    {
        return true;
    }
    pLocal4 = (Object_1453092C0_4*)sub_000000014033DF70(&pArg1->n20);
    if (!nLocal10)
    {
        pArg1->n48 = 1;
    }
    else
    {
        if (nLocal10 != 1)
        {
            if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
            {
                Object_1453092C0_7 tLocal17;
                sub_0000000145127D70((Object_145127D70*)(&tLocal17), g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\proxy_socket_adapter.cpp", 239);
                sub_00000001403BD1A0(&tLocal17.n68, (void*)"Expected command to be '0x01' (PROXY) for proxy header v2 in binary mode. Instead got");
                sub_0000000145127F90((Object_145127F90*)(&tLocal17));
            }
            void* pLocal18 = sub_000000014033EFC0(&pArg1->n20);
            void* pLocal19 = sub_000000014033DF70(&pArg1->n20);
            sub_0000000145128160(g_000000014B89BC88, (long long)pLocal19, (long long)pLocal18, 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\proxy_socket_adapter.cpp", 240);
            return false;
        }
        if (pLocal4->n0D != 17)
        {
            if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
            {
                Object_1453092C0_8 tLocal20;
                sub_0000000145127D70((Object_145127D70*)(&tLocal20), g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\proxy_socket_adapter.cpp", 246);
                sub_00000001403BD1A0(&tLocal20.n68, (void*)"Only support tcp4 for proxy header v2 in binary mode. Instead got");
                sub_0000000145127F90((Object_145127F90*)(&tLocal20));
            }
            void* pLocal21 = sub_000000014033EFC0(&pArg1->n20);
            void* pLocal22 = sub_000000014033DF70(&pArg1->n20);
            sub_0000000145128160(g_000000014B89BC88, (long long)pLocal22, (long long)pLocal21, 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\proxy_socket_adapter.cpp", 247);
            return false;
        }
        if ((unsigned long long)(unsigned int)nLocal14 < 12)
        {
            if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
            {
                Object_1453092C0_9 tLocal23;
                sub_0000000145127D70((Object_145127D70*)(&tLocal23), g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\proxy_socket_adapter.cpp", 253);
                sub_00000001403BD1A0(&tLocal23.n68, (void*)"Expected length to be 'sizeof(ipv4_addr)' for proxy header v2 in binary mode. Instead got");
                sub_0000000145127F90((Object_145127F90*)(&tLocal23));
            }
            void* pLocal24 = sub_000000014033EFC0(&pArg1->n20);
            void* pLocal25 = sub_000000014033DF70(&pArg1->n20);
            sub_0000000145128160(g_000000014B89BC88, (long long)pLocal25, (long long)pLocal24, 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\proxy_socket_adapter.cpp", 254);
            return false;
        }
        Object_1453092C0_11* pLocal26 = (Object_1453092C0_11*)(&((Object_1453092C0_10*)sub_000000014033DF70(&pArg1->n20))->n10);
        int nLocal27 = ntohl(pLocal26->n00);
        unsigned short nLocal28 = ntohs(pLocal26->n08);
        unsigned char aLocal29[4];
        memcpy(aLocal29, &nLocal27, 4);
        Object_1453092C0_12 tLocal30;
        sub_000000014376CC50(&tLocal30, (void*)"%u.%u.%u.%u:%u", (unsigned char)aLocal29[3], (unsigned char)aLocal29[2], (unsigned char)aLocal29[1], (unsigned char)aLocal29[0], nLocal28);
        Object_1453092C0_13 tLocal31;
        sub_00000001451945A0((Object_1451945A0*)(&pArg1->n50), (Object_1451945A0_1*)sub_000000014515E7B0(&tLocal31, &tLocal30));
        ((Inner_141321170*)(&tLocal31))->Inner_141321170::~Inner_141321170();
        pArg1->n48 = 1;
        FreeBuffer(*(Buffer*)(&tLocal30));
    }
    sub_00000001403965F0(&pArg1->n20);
    void* pLocal32 = sub_000000014516A110(&pArg1->n10);
    if (((Interface_1453092C0*)pLocal32)->vf2())
    {
        return false;
    }
    return true;
}
