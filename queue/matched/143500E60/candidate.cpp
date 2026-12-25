// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc



struct Value_143500E60_1
{
    ~Value_143500E60_1();   // 0x0000000143501D00
    void* a00;
};
Value_143500E60_1 sub_0000000143501AD0(void*, void*);   // 0x0000000143501AD0
// iblis: differs the result is used here as Value_143500E60_1

struct Result_143500E60
{
    Result_143500E60(void*);   // 0x0000000143501990
    ~Result_143500E60();   // 0x0000000000000001
    void* p00;
};
struct Owner_143500E60
{
    Result_143500E60 sub_0000000143500E60(void* pArg3);
};

// 0x0000000143500E60
Result_143500E60 Owner_143500E60::sub_0000000143500E60(void* pArg3)
{
    return Result_143500E60((void*)&(const Value_143500E60_1&)sub_0000000143501AD0(((void*)this), pArg3));
}
