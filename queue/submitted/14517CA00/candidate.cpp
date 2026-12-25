// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145127B20;
struct Object_145127D70;
struct Object_145127F90;
struct Object_14517E280;
struct Object_14517CA00;
struct Object_14517CA00_1;
struct Object_14517CA00_2;
struct Object_14517CA00_3;
struct Object_14517CA00_4;
struct Object_14517CA00
{
    Object_14517CA00_1* p00;            // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_14517CA00_1
{
    char _unk0x00[0x1C8];
    unsigned char n1C8;                 // 0x1C8
};
struct Object_14517CA00_2
{
    char _unk0x00[0xB0];
    unsigned char nB0;                  // 0xB0
    unsigned char nB1;                  // 0xB1
};
struct Object_14517CA00_3
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int n04;                            // 0x04
};
struct Object_14517CA00_4
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x97];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
struct Left_14517CA00_1403BD140 { void* p; };
struct Right_14517CA00_1403BD140 { void* p; };
void* operator<<(Left_14517CA00_1403BD140&, Right_14517CA00_1403BD140&);   // 0x00000001403BD140
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000140A1BFF0(void*, int);   // 0x0000000140A1BFF0
void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(Object_145127B20*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void sub_000000014517E280(Object_14517E280*);   // 0x000000014517E280

// 0x000000014517CA00
void sub_000000014517CA00(Object_14517CA00* pArg1, Object_14517CA00_3 tArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->p00->n1C8);
    Object_14517CA00_2* pLocal2 = (Object_14517CA00_2*)pArg1->p00;
    pLocal2->nB1 = 0;
    if (!tArg2.n00 || tArg2.n04)
    {
        if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
        {
            Object_14517CA00_4 tLocal3;
            sub_0000000145127D70((Object_145127D70*)(&tLocal3), g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\tls_socket_adapter.cpp", 119);
            void* pLocal4 = sub_00000001403BD1A0((*(Left_14517CA00_1403BD140*)(sub_00000001403BD1A0(&tLocal3.n68, (void*)"TLS Handshake to ")) << *(Right_14517CA00_1403BD140*)(&pArg1->n08)), (void*)" failed. Error code ");
            sub_0000000140A1BFF0(pLocal4, tArg2.n04);
            sub_0000000145127F90((Object_145127F90*)(&tLocal3));
        }
        pLocal2->nB0 = 0;
        sub_0000000141066960(&pLocal1);
        return;
    }
    pLocal2->nB0 = 1;
    sub_000000014517E280((Object_14517E280*)pArg1->p00);
    sub_0000000141066960(&pLocal1);
}
