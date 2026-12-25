// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145183D90;
struct Object_145184020;
struct Object_145184020_1;
struct Object_145184020
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_145184020_1
{
    void* _unk0x00[4];
};

struct Map_1412953E0
{
    ~Map_1412953E0();   // 0x0000000140477370
    void* _unk0x00[1];
};
void* Map_1413144C0(void*);   // 0x00000001404764E0
void SendHeaders(Object_145183D90*, int, void*);   // 0x0000000145183D90
void* sub_0000000145184310(void*, void*);   // 0x0000000145184310

// 0x0000000145184020
void sub_0000000145184020(Object_145184020* pArg1, void* pArg2)
{
    if (!pArg1->n20)
    {
        Object_145184020_1 tLocal1;
        Map_1413144C0(&tLocal1);
        SendHeaders((Object_145183D90*)pArg1, 200, &tLocal1);
        ((Map_1412953E0*)(&tLocal1))->Map_1412953E0::~Map_1412953E0();
    }
    sub_0000000145184310(pArg1, pArg2);
}
