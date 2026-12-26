// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_1403B7FE0_1;
struct Object_1405DED50_1;
struct Object_1450068D0;
struct Object_14517BF50;
struct Object_145196F80;
struct Object_145197200;
struct Object_14519A880;
struct Stream_1413147B0;
struct Object_145198B20;
struct Object_145198B20_1;
struct Object_145198B20_2;
struct Object_145198B20_3;
struct Object_145198B20_4;
struct Object_145198B20_5;
struct Object_145198B20_6;
struct Object_145198B20_7;
struct Object_145198B20_8;
struct Object_145198B20_9;
struct Object_145198B20_10;
struct Object_145198B20_11;
struct Object_145198B20_12;
struct Object_1450068D0
{
    Object_1450068D0(void*);   // 0x00000001450068D0
    Object_1450068D0(const Object_1450068D0&);
    void* _unk0x00[2];
};
struct Object_145198B20
{
    Object_145198B20_1* p00;            // 0x00
    char _unk0x08[0x50];
    unsigned char n58;                  // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x37];
    unsigned char nA0;                  // 0xA0
};
struct Object_145198B20_1
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
    char _unk0x59[0xEF];
    unsigned char n148;                 // 0x148
};
struct Object_145198B20_2
{
    char _unk0x00[0x70];
    unsigned char n70;                  // 0x70
};
struct Object_145198B20_3
{
    void* _unk0x00[2];
};
struct Object_145198B20_4
{
    void* _unk0x00[2];
};
struct Object_145198B20_5
{
    long long _unk0x00[5];
};
struct Object_145198B20_6
{
    char _unk0x00[0xB0];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x3F];
    unsigned char nF0;                  // 0xF0
};
struct Object_145198B20_7
{
    void* _unk0x00[3];
};
struct Object_145198B20_8
{
    void* _unk0x00[3];
};
struct Object_145198B20_9
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_145198B20_10
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_145198B20_11
{
    void* _unk0x00[2];
};
struct Object_145198B20_12
{
    void* _unk0x00[2];
};

struct Part_1451932B0
{
    Part_1451932B0(void*, void*);   // 0x000000014518B850
    void* aData[2];
};
struct Held_1451932B0
{
    ~Held_1451932B0();   // 0x00000001451932B0
    Part_1451932B0 tPart;
};
struct Class_145197200
{
    bool sub_0000000145197200(void*, Object_1450068D0);   // 0x0000000145197200
    // iblis: differs a member, by the way it is called
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* begin(void*);   // 0x00000001403B7FC0
void* sub_00000001403B7FE0(Object_1403B7FE0_1*);   // 0x00000001403B7FE0
void* Erase(void*, void*);   // 0x00000001403BFE60
bool sub_00000001404777B0(void*, void*);   // 0x00000001404777B0
void* sub_0000000140477C90(void*);   // 0x0000000140477C90
void* sub_00000001404782D0(void*);   // 0x00000001404782D0
void* sub_000000014047D7D0(void*, void*);   // 0x000000014047D7D0
void* sub_000000014047E220(void*, void*);   // 0x000000014047E220
void* sub_00000001405DED50(Object_1405DED50_1*, unsigned char, unsigned char);   // 0x00000001405DED50
void* sub_00000001450068D0(void*, void*);   // 0x00000001450068D0
void* sub_00000001450DFCE0(void*);   // 0x00000001450DFCE0
void sub_0000000145140EA0(void*);   // 0x0000000145140EA0
void sub_000000014517B5E0(void*);   // 0x000000014517B5E0
void sub_0000000145183F50(Stream_1413147B0*, void*, int);   // 0x0000000145183F50
void sub_000000014518B850(void*, void*, void*);   // 0x000000014518B850
void* sub_000000014518EB20(void*, void*, void*);   // 0x000000014518EB20
void sub_00000001451932B0(void*);   // 0x00000001451932B0
void sub_0000000145193430(void*);   // 0x0000000145193430
bool sub_0000000145195150(void*);   // 0x0000000145195150
bool sub_00000001451951B0(void*);   // 0x00000001451951B0
bool sub_0000000145195220(void*);   // 0x0000000145195220
bool sub_0000000145195260(void*);   // 0x0000000145195260
void* sub_0000000145195340(void*);   // 0x0000000145195340
void* sub_0000000145195360(void*);   // 0x0000000145195360
void* sub_0000000145195380(void*);   // 0x0000000145195380
void sub_0000000145196F80(Object_145196F80*, void*, void*);   // 0x0000000145196F80
void sub_000000014519A880(Object_14519A880*, Object_14517BF50*);   // 0x000000014519A880
void* sub_00000001451A0BC0(void*, void*);   // 0x00000001451A0BC0

// 0x0000000145198B20
void sub_0000000145198B20(Object_145198B20* pArg1)
{
    if (sub_0000000145195220(&pArg1->p00->n148))
    {
        sub_00000001450DFCE0(&((Object_145198B20_2*)sub_0000000145195380(&pArg1->p00->n148))->n70);
    }
    void* pLocal1 = &pArg1->n58;
    Object_145198B20_3 tLocal2;
    sub_00000001451A0BC0(pLocal1, &tLocal2);
    if (sub_0000000145195260(&tLocal2))
    {
        sub_000000014519A880((Object_14519A880*)pArg1, (Object_14517BF50*)(&tLocal2));
    }
    Object_145198B20_4 tLocal3;
    sub_000000014518EB20(&tLocal3, pArg1->p00, &pArg1->n58);
    if (!sub_0000000145195150(&pArg1->nA0))
    {
        void* pLocal4 = sub_0000000145195360(&tLocal3);
        Object_145198B20_5 tLocal5;
        unsigned char nLocal6;
        String_143E5C680(&tLocal5, (void const*)"Not Found", (unsigned long long)Allocator_143E5C680(&nLocal6));
        sub_0000000145183F50((Stream_1413147B0*)pLocal4, &tLocal5, 404);
        FreeBuffer(*(Buffer*)(&tLocal5));
    }
    else
    {
        if (!sub_00000001451951B0(&pArg1->p00->n58) || ((Class_145197200*)(&pArg1->p00->n58))->sub_0000000145197200((void*)&(const Held_1451932B0&)Held_1451932B0{ Part_1451932B0(&pArg1->n68, 0) }, Object_1450068D0(&tLocal3)))
        {
            void* pLocal7 = &((Object_145198B20_6*)sub_0000000145195340(&pArg1->n68))->nB0;
            Object_145198B20_7 tLocal8;
            sub_000000014047D7D0(pLocal7, &tLocal8);
            Object_145198B20_8 tLocal9;
            sub_000000014047E220(pLocal7, &tLocal9);
            for (; sub_00000001404777B0(&tLocal8, &tLocal9); sub_00000001404782D0(&tLocal8))
            {
                Object_145198B20_9* pLocal10 = (Object_145198B20_9*)sub_0000000140477C90(&tLocal8);
                void* pLocal11 = &pLocal10->n28;
                Erase(&pLocal10->n28, sub_00000001405DED50((Object_1405DED50_1*)pLocal11, 43, 32));
                sub_0000000145140EA0(&pLocal10->n28);
            }
            void* pLocal12 = &((Object_145198B20_6*)sub_0000000145195340(&pArg1->n68))->nF0;
            Object_145198B20_10* pLocal13 = (Object_145198B20_10*)begin(pLocal12);
            void* pLocal14 = sub_00000001403B7FE0((Object_1403B7FE0_1*)pLocal12);
            for (; pLocal13 != pLocal14; pLocal13 = (Object_145198B20_10*)(&pLocal13->n28))
            {
                void* pLocal15 = pLocal13;
                sub_0000000145140EA0(pLocal15);
            }
            sub_0000000145140EA0(sub_0000000145195340(&pArg1->n68));
            void* pLocal16 = &pArg1->nA0;
            Object_145198B20_11 tLocal18;
            void* pLocal17 = &tLocal18;
            void* pLocal19 = sub_00000001450068D0(pLocal17, &tLocal3);
            Object_145198B20_12 tLocal20;
            sub_000000014518B850(&tLocal20, &pArg1->n68, 0);
            sub_0000000145196F80((Object_145196F80*)pLocal16, &tLocal20, pLocal19);
            sub_00000001451932B0(&tLocal20);
        }
    }
    sub_0000000145193430(&tLocal3);
    sub_000000014517B5E0(&tLocal2);
}
