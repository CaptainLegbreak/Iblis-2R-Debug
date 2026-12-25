// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_143EE2200;
struct Object_143EDE1C0;
struct Object_143EDE1C0_1;
struct Object_143EDE1C0_2;
struct Object_143EDE1C0_3;
// passed by value
struct Value_143EDE1C0
{
    Value_143EDE1C0(const Value_143EDE1C0&);
    void* _unk0x00[12];
};
struct Object_143EDE1C0
{
    long long _unk0x00[5];
};
struct Object_143EDE1C0_1
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};
struct Object_143EDE1C0_2
{
    void* _unk0x00[5];
};
struct Object_143EDE1C0_3
{
    void* _unk0x00[12];
};

struct Function_1404461E0
{
    ~Function_1404461E0();   // 0x00000001404461E0
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000143EE0620(void*, Value_143EDE1C0);   // 0x0000000143EE0620
Value_143EDE1C0 sub_0000000143EE2200(void*, void*, void*);   // 0x0000000143EE2200
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143EE45D0(void*, void*);   // 0x0000000143EE45D0

// 0x0000000143EDE1C0
void sub_0000000143EDE1C0(Object_143EDE1C0_1* pArg1, void* pArg2, void* pArg3)
{
    Object_143EDE1C0 tLocal1;
    D2Value1414FAA90Strc(&tLocal1, &pArg1->n98);
    Object_143EDE1C0_2 tLocal3;
    void* pLocal2 = &tLocal3;
    sub_0000000143EE45D0(pArg1, sub_0000000143EE0620(pLocal2, sub_0000000143EE2200(&tLocal1, pArg2, pArg3)));
    FreeBuffer(*(Buffer*)(&tLocal1));
    ((Function_1404461E0*)pArg2)->Function_1404461E0::~Function_1404461E0();
}
