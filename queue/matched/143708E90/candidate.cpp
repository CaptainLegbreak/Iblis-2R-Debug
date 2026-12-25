// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143708E90;
struct Object_143708E90_1;
struct Object_143708E90_2;
struct Object_143708E90_3;
struct Object_143708E90_3;
struct Object_143708E90
{
    unsigned char n00;                  // 0x00
};
struct Object_143708E90_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143708E90_2
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int n04;                            // 0x04
    int n08;                            // 0x08
    int _unk0x0C;
    void* p10;                          // 0x10
};
struct Object_143708E90_3
{
    void* _unk0x00[3];
};

void* sub_00000001436F0730();   // 0x00000001436F0730
// iblis: differs the result is used here
void sub_00000001436F0FF0(void*, int, void*, void*, void*, void*);   // 0x00000001436F0FF0
void* sub_0000000143709A50(void*, void*);   // 0x0000000143709A50

// 0x0000000143708E90
bool sub_0000000143708E90(void* pArg1, char nArg2)
{
    if (nArg2 < 0 || nArg2 >= 8)
    {
        return false;
    }
    void* pLocal1 = pArg1;
    if (((Object_143708E90*)sub_0000000143709A50(pLocal1, (void*)(long long)nArg2))->n00)
    {
        sub_00000001436F0FF0(sub_00000001436F0730(), 42, &((Object_143708E90_1*)(long long)nArg2)->n00, 0, 0, 0);
        Object_143708E90_2 tLocal3;
        tLocal3.n00 = 0;
        tLocal3.n04 = 9;
        tLocal3.n08 = 0;
        tLocal3.p10 = (void*)0xFFFFFFFFFFFFFFFFULL;
        Object_143708E90_3 tLocal4;
        tLocal4 = *(Object_143708E90_3*)(&tLocal3);
        void* pLocal5 = pArg1;
        *(Object_143708E90_3*)sub_0000000143709A50(pLocal5, (void*)(long long)nArg2) = tLocal4;
    }
    return true;
}
