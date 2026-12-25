// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_143005AD0;
struct Object_143005AD0_1;
struct Object_143005AD0_2;
struct Object_143005AD0_3;
struct Object_143005AD0_4;
struct Object_143005AD0_5;
struct Object_143005AD0_6;
struct Object_143005AD0_7;
struct Object_143005AD0_8;
struct Object_143005AD0_9;
struct Object_143005AD0_10;
struct Object_143005AD0_11;
struct Object_143005AD0_7
{
    int _unk0x00[33];
};
struct Object_143005AD0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x83];
    Object_143005AD0_7 a84[1];
};
struct Object_143005AD0_1
{
    int _unk0x00[33];
};
struct Object_143005AD0_2
{
    void* _unk0x00[18];
};
struct Object_143005AD0_3
{
    void* _unk0x00[12];
};
struct Object_143005AD0_4
{
    void* _unk0x00[2];
};
struct Object_143005AD0_5
{
    void* _unk0x00[18];
};
struct Object_143005AD0_6
{
    void* _unk0x00[5];
};
struct Object_143005AD0_8
{
    void* _unk0x00[18];
};
struct Object_143005AD0_9
{
    void* _unk0x00[5];
};
struct Object_143005AD0_10
{
    long long _unk0x00[18];
};
struct Object_143005AD0_11
{
    void* _unk0x00[6];
};

struct Array_140572060
{
    ~Array_140572060();   // 0x0000000140572060
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001408FC0C0(void*, void*, void*);   // 0x00000001408FC0C0
float sub_0000000141061040(void*);   // 0x0000000141061040
void* sub_00000001412A3A20(void*, void*);   // 0x00000001412A3A20
// iblis: differs the result is used here
void* sub_000000014144B080(void*, void*, void*);   // 0x000000014144B080

// 0x0000000143005AD0
void* sub_0000000143005AD0(Object_143005AD0* pArg1, void* pArg2)
{
    sub_0000000141061040(&pArg1->n00);
    VectorConstructorIterator((long long)pArg1->a84, 132, 3, (void(*)(void*))sub_0000000141061040);
    Object_143005AD0_2 tLocal1;
    *(Object_143005AD0_1*)pArg1 = *(Object_143005AD0_1*)sub_00000001412A3A20(&tLocal1, pArg2);
    Object_143005AD0_3 tLocal2;
    Object_143005AD0_4 tLocal3;
    sub_00000001408FC0C0(&tLocal2, pArg2, Allocator_143E5C680(&tLocal3));
    Object_143005AD0_5 tLocal4;
    Object_143005AD0_6 tLocal5;
    *(Object_143005AD0_1*)(&pArg1->a84[0]) = *(Object_143005AD0_1*)sub_00000001412A3A20(&tLocal4, c_str(sub_000000014144B080(&tLocal5, &tLocal2, (void*)"X")));
    FreeBuffer(*(Buffer*)(&tLocal5));
    Object_143005AD0_9 tLocal7;
    Object_143005AD0_8 tLocal6;
    *(Object_143005AD0_1*)(&pArg1->a84[1]) = *(Object_143005AD0_1*)sub_00000001412A3A20(&tLocal6, c_str(sub_000000014144B080(&tLocal7, &tLocal2, (void*)"Y")));
    FreeBuffer(*(Buffer*)(&tLocal7));
    Object_143005AD0_11 tLocal9;
    Object_143005AD0_10 tLocal8;
    *(Object_143005AD0_1*)(&pArg1->a84[2]) = *(Object_143005AD0_1*)sub_00000001412A3A20(&tLocal8, c_str(sub_000000014144B080(&tLocal9, &tLocal2, (void*)"Z")));
    FreeBuffer(*(Buffer*)(&tLocal9));
    ((Array_140572060*)(&tLocal2))->Array_140572060::~Array_140572060();
    return pArg1;
}
