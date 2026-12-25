// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140357610;
struct Object_14035E1B0;
struct Object_14035E5A0;
struct Object_1404727A0;
struct Object_14046E840;
struct Object_14046E840_1;
struct Object_14046E840_2;
struct Object_14046E840_3;
struct Object_14046E840
{
    void* _unk0x00[4];
};
struct Object_14046E840_1
{
    void* p00;                          // 0x00
};
struct Object_14046E840_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14046E840_3
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[4];
};

struct Map_1412953E0
{
    ~Map_1412953E0();   // 0x0000000140477370
    void* _unk0x00[1];
};
struct sub_00000001403FF9C0_Value
{
    ~sub_00000001403FF9C0_Value();   // 0x00000001403FC450
    void* _unk0x00[1];
};
extern void* g_0000000145BEFDE8;   // 0x0000000145BEFDE8
void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
bool sub_0000000140357070(void*, void*);   // 0x0000000140357070
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_0000000140357610(Object_140357610**);   // 0x0000000140357610
void* sub_000000014035CE50(void*, void*, void*);   // 0x000000014035CE50
void* sub_000000014035E1B0(Object_14035E1B0*);   // 0x000000014035E1B0
bool sub_000000014035E5A0(Object_14035E5A0*);   // 0x000000014035E5A0
void* View(Object_14035E5A0*, void*);   // 0x000000014035E6F0
void* sub_00000001403FF9C0(void*, void*);   // 0x00000001403FF9C0
namespace Owner_14083F040 { 
void* sub_00000001403FFE80(void*, void*);   // 0x00000001403FFE80
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}
void* sub_000000014046E6A0();   // 0x000000014046E6A0
// iblis: differs the result is used here
void* sub_00000001404727A0(Object_1404727A0*, void*, void*, void*);   // 0x00000001404727A0
void* sub_0000000140473CD0(void*);   // 0x0000000140473CD0
void* sub_0000000140476470(void*, void*);   // 0x0000000140476470
void* Map_1413144C0(void*);   // 0x00000001404764E0
bool sub_0000000140477710(void*, void*);   // 0x0000000140477710
void sub_0000000140479CA0(void*, void*);   // 0x0000000140479CA0

// 0x000000014046E840
void* sub_000000014046E840(void* pArg1)
{
    Object_14046E840 tLocal1;
    Map_1413144C0(&tLocal1);
    void* pLocal2 = sub_000000014046E6A0();
    void* pLocal3;
    sub_000000014035CE50(pLocal2, &pLocal3, g_0000000145BEFDE8);
    void* pLocal5;
    void* pLocal4 = &pLocal5;
    void* pLocal6;
    if (sub_0000000140477710(&pLocal3, ((Object_14046E840_1*)sub_00000001403541B0((void**)pLocal4, (void**)View((Object_14035E5A0*)pLocal2, &pLocal6)))->p00) || !sub_000000014035E5A0((Object_14035E5A0*)(&((Object_14046E840_2*)sub_00000001403574D0(&pLocal3))->n10)))
    {
        sub_0000000140476470(pArg1, sub_0000000140473CD0(&tLocal1));
        ((Map_1412953E0*)(&tLocal1))->Map_1412953E0::~Map_1412953E0();
        return pArg1;
    }
    void* pLocal7 = &((Object_14046E840_2*)sub_00000001403574D0(&pLocal3))->n10;
    void* pLocal8;
    sub_00000001403FF9C0(pLocal7, &pLocal8);
    void* pLocal9;
    sub_0000000140479CA0(&pLocal8, &pLocal9);
    Object_14046E840_3 tLocal11;
    void* pLocal10;
    for (; (pLocal10 = &tLocal11, sub_0000000140357070(&pLocal9, ((Object_14046E840_1*)sub_00000001403541B0((void**)pLocal10, (void**)Owner_14083F040::sub_00000001403FFE80(&pLocal8, &tLocal11.n08)))->p00)); sub_0000000140357610((Object_140357610**)(&pLocal9)))
    {
        void* pLocal12 = sub_000000014035E1B0((Object_14035E1B0*)(&((Object_14046E840_2*)sub_00000001403574D0(&pLocal9))->n10));
        void* pLocal13 = sub_000000014035E1B0((Object_14035E1B0*)sub_00000001403574D0(&pLocal9));
        sub_00000001404727A0((Object_1404727A0*)(&tLocal1), &tLocal11.n10, &pLocal13, &pLocal12);
    }
    sub_0000000140476470(pArg1, sub_0000000140473CD0(&tLocal1));
    ((sub_00000001403FF9C0_Value*)(&pLocal8))->sub_00000001403FF9C0_Value::~sub_00000001403FF9C0_Value();
    ((Map_1412953E0*)(&tLocal1))->Map_1412953E0::~Map_1412953E0();
    return pArg1;
}
