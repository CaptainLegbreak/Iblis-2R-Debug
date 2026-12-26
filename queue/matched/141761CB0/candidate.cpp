// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141761CB0;
struct Object_141761CB0
{
};

struct Temp_141094160
{
    Temp_141094160();   // 0x00000001410929C0
    // iblis: differs a constructor
    ~Temp_141094160();   // 0x0000000141094160
    void* aData[5];
};
struct Maker_1417151B0
{
    Temp_141094160 Make(void*);   // 0x00000001417151B0
};
void* sub_0000000141092980(void*, void*);   // 0x0000000141092980
void* sub_00000001410941F0(void*);   // 0x00000001410941F0
// iblis: differs the result is used here
void* sub_0000000141094BC0(void*);   // 0x0000000141094BC0
void* sub_0000000141765610(const int&, void*);   // 0x0000000141765610
// iblis: differs a value is handed on by its address
void* sub_00000001417731E0(void*);   // 0x00000001417731E0

// 0x0000000141761CB0
void* sub_0000000141761CB0(void* pArg1, void* pArg2)
{
    Object_141761CB0 tLocal2 = {};
    void* pLocal1 = sub_00000001417731E0(sub_0000000141094BC0(pArg2));
    sub_0000000141092980(pArg1, (void*)&(const Temp_141094160&)(pLocal1 ? ((Maker_1417151B0*)(&tLocal2))->Make(sub_0000000141765610(0, &pLocal1)) : Temp_141094160()));
    sub_00000001410941F0(pArg2);
    return pArg1;
    return sub_00000001410941F0(pArg2);
}
