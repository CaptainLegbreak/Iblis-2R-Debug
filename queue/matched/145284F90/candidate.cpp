// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_140339790;
struct Object_143C62DC0;
struct Object_145127B20;
struct Object_145127D70;
struct Object_145127F90;
struct Object_14527EBE0;
struct Object_145283C10;
struct Object_1452847F0;
struct Object_145284C60;
struct Value_1403353E0;
struct Object_145284F90;
struct Object_145284F90_1;
struct Object_145284F90_2;
struct Object_145284F90_3;
struct Object_145284F90_4;
struct Object_145284F90_5;
struct Object_145284F90_6;
struct Object_145284F90_7;
struct Object_145284F90_8;
struct Object_145284F90_9;
struct Object_145284F90_10;
struct Object_145284F90_11;
struct Object_145284F90_12;
struct Value_1403353E0
{
    Value_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    // iblis: differs a constructor
    ~Value_1403353E0();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_140339790
{
    Object_140339790(void*);   // 0x0000000140339790
    Object_140339790(const Object_140339790&);
    void* _unk0x00[5];
};
struct Object_145284F90
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_145284F90_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x27];
    int n60;                            // 0x60
    unsigned char n64;                  // 0x64
    unsigned char n65;                  // 0x65
    char _unk0x66[0x2];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x37];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0xFF];
    unsigned char n1A0;                 // 0x1A0
};
struct Object_145284F90_2
{
    void* _unk0x00[4];
};
struct Object_145284F90_3
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};
struct Object_145284F90_4
{
    long long _unk0x00[5];
};
struct Object_145284F90_5
{
    long long _unk0x00[5];
};
struct Object_145284F90_6
{
    long long _unk0x00[5];
};
struct Object_145284F90_7
{
    long long _unk0x00[5];
};
struct Object_145284F90_8
{
    long long _unk0x00[5];
};
struct Object_145284F90_9
{
    long long _unk0x00[5];
};
struct Object_145284F90_10
{
    long long _unk0x00[10];
};
struct Object_145284F90_11
{
    long long _unk0x00[5];
};
struct Object_145284F90_12
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x97];
};

struct Map_1412953E0
{
    ~Map_1412953E0();   // 0x0000000140477370
    void* _unk0x00[1];
};
extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* Erase(void*, void*);   // 0x00000001403BFE60
int sub_000000014376F4A0(void*, void*, int);   // 0x000000014376F4A0
void* sub_0000000143C62DC0(Object_143C62DC0*, const Value_1403353E0&);   // 0x0000000143C62DC0
// iblis: differs an object made on the spot is handed on
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(Object_145127B20*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void* sub_000000014524C9A0(void*, void*);   // 0x000000014524C9A0
void* sub_000000014527BFE0(void*);   // 0x000000014527BFE0
void sub_000000014527EBE0(Object_14527EBE0*, Object_140339790, void*);   // 0x000000014527EBE0
// iblis: differs an object is passed by value
bool sub_0000000145282370(void*, void*);   // 0x0000000145282370
void* sub_0000000145282B50(void*);   // 0x0000000145282B50
void* sub_0000000145282BD0(void*);   // 0x0000000145282BD0
void sub_0000000145283C10(Object_145283C10*);   // 0x0000000145283C10
void sub_00000001452847F0(Object_1452847F0*, void*);   // 0x00000001452847F0
void sub_0000000145284C60(Object_145284C60*, void*);   // 0x0000000145284C60
void* sub_0000000145287160(void*);   // 0x0000000145287160
void* sub_00000001452871E0(void*, void*);   // 0x00000001452871E0
void* sub_0000000145287E60(void*, void*);   // 0x0000000145287E60
bool sub_0000000145691300(void*, void*);   // 0x0000000145691300
void sub_0000000145846FA0(void*);   // 0x0000000145846FA0
void sub_0000000145847000(void*);   // 0x0000000145847000

// 0x0000000145284F90
void sub_0000000145284F90(Object_145284F90_1* pArg1, Object_145284F90* pArg2)
{
    Object_145284F90_3* pLocal1 = (Object_145284F90_3*)(&pArg2->n08);
    pArg1->p08 = pArg2->p00;
    Object_145284F90_2 tLocal2;
    sub_000000014524C9A0(&tLocal2, &pLocal1->n58);
    unsigned char nLocal4;
    Object_145284F90_4 tLocal3;
    String_143E5C680(&tLocal3, (void const*)"toon_name", (unsigned long long)Allocator_143E5C680(&nLocal4));
    Erase(&pArg1->n38, sub_0000000143C62DC0((Object_143C62DC0*)(&tLocal2), *(const Value_1403353E0*)(&tLocal3)));
    FreeBuffer(*(Buffer*)(&tLocal3));
    unsigned char nLocal6;
    Object_145284F90_5 tLocal5;
    String_143E5C680(&tLocal5, (void const*)"guid", (unsigned long long)Allocator_143E5C680(&nLocal6));
    Erase(&pArg1->n10, sub_0000000143C62DC0((Object_143C62DC0*)(&tLocal2), *(const Value_1403353E0*)(&tLocal5)));
    FreeBuffer(*(Buffer*)(&tLocal5));
    unsigned char nLocal8;
    Object_145284F90_6 tLocal7;
    String_143E5C680(&tLocal7, (void const*)"program_id", (unsigned long long)Allocator_143E5C680(&nLocal8));
    pArg1->n60 = sub_000000014376F4A0(sub_0000000143C62DC0((Object_143C62DC0*)(&tLocal2), *(const Value_1403353E0*)(&tLocal7)), 0, 10);
    FreeBuffer(*(Buffer*)(&tLocal7));
    unsigned char nLocal10;
    Object_145284F90_7 tLocal9;
    String_143E5C680(&tLocal9, (void const*)"game_info", (unsigned long long)Allocator_143E5C680(&nLocal10));
    unsigned char nLocal11 = (unsigned char)sub_00000001403975D0(sub_0000000143C62DC0((Object_143C62DC0*)(&tLocal2), *(const Value_1403353E0*)(&tLocal9)));
    FreeBuffer(*(Buffer*)(&tLocal9));
    if (nLocal11)
    {
        pArg1->n65 = 0;
    }
    else
    {
        pArg1->n65 = 1;
        void* pLocal12 = &pArg1->n1A0;
        Object_145284F90_8 tLocal13;
        unsigned char nLocal14;
        String_143E5C680(&tLocal13, (void const*)"game_info", (unsigned long long)Allocator_143E5C680(&nLocal14));
        sub_00000001452847F0((Object_1452847F0*)pLocal12, sub_0000000143C62DC0((Object_143C62DC0*)(&tLocal2), *(const Value_1403353E0*)(&tLocal13)));
        FreeBuffer(*(Buffer*)(&tLocal13));
    }
    unsigned char nLocal16;
    bool nLocal15 = pArg1->n65 || sub_00000001403975D0(sub_0000000143C62DC0((Object_143C62DC0*)(&tLocal2), { (void const*)"lobby_info", (unsigned long long)Allocator_143E5C680(&nLocal16) }));
    if (nLocal15)
    {
        pArg1->n64 = 0;
    }
    else
    {
        pArg1->n64 = 1;
        void* pLocal17 = &pArg1->nA0;
        Object_145284F90_9 tLocal18;
        unsigned char nLocal19;
        String_143E5C680(&tLocal18, (void const*)"lobby_info", (unsigned long long)Allocator_143E5C680(&nLocal19));
        sub_0000000145284C60((Object_145284C60*)pLocal17, sub_0000000143C62DC0((Object_143C62DC0*)(&tLocal2), *(const Value_1403353E0*)(&tLocal18)));
        FreeBuffer(*(Buffer*)(&tLocal18));
    }
    sub_0000000145283C10((Object_145283C10*)(&pArg1->n68));
    Object_145284F90_10 tLocal20;
    sub_0000000145846FA0(&tLocal20);
    Object_145284F90_11 tLocal21;
    unsigned char nLocal22;
    String_143E5C680(&tLocal21, (void const*)"attributes", (unsigned long long)Allocator_143E5C680(&nLocal22));
    unsigned char nLocal23 = (unsigned char)sub_0000000145691300(&tLocal20, sub_0000000143C62DC0((Object_143C62DC0*)(&tLocal2), *(const Value_1403353E0*)(&tLocal21)));
    FreeBuffer(*(Buffer*)(&tLocal21));
    if (nLocal23)
    {
        void* pLocal24 = sub_0000000145287160(&tLocal20);
        void* pLocal25;
        sub_00000001452871E0(pLocal24, &pLocal25);
        void* pLocal26;
        sub_0000000145287E60(pLocal24, &pLocal26);
        for (; sub_0000000145282370(&pLocal25, &pLocal26); sub_0000000145282BD0(&pLocal25))
        {
            void* pLocal27 = sub_0000000145282B50(&pLocal25);
            void* pLocal28 = &pArg1->n68;
            sub_000000014527EBE0((Object_14527EBE0*)pLocal28, Object_140339790(sub_000000014527BFE0(pLocal27)), pLocal27);
        }
    }
    else
    {
        if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 1 && sub_00000001451276A0(1))
        {
            Object_145284F90_12 tLocal29;
            sub_0000000145127D70((Object_145127D70*)(&tLocal29), g_000000014B89BC88, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\local_players_impl.cpp", 286);
            sub_00000001403BD1A0(&tLocal29.n68, (void*)"UPNP: Failed to parse attributes from buffer");
            sub_0000000145127F90((Object_145127F90*)(&tLocal29));
        }
    }
    sub_0000000145847000(&tLocal20);
    ((Map_1412953E0*)(&tLocal2))->Map_1412953E0::~Map_1412953E0();
}
