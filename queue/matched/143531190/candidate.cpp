// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143533210;
struct Object_143531190;
struct Object_143531190
{
    void* p00;                          // 0x00
};
struct Interface_143531190
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

void* sub_0000000143532A80(long long*);   // 0x0000000143532A80
void* sub_0000000143533210(Object_143533210*);   // 0x0000000143533210
bool sub_0000000143533330(long long*);   // 0x0000000143533330

// 0x0000000143531190
void sub_0000000143531190(void* pArg1)
{
    if (!sub_0000000143533330((long long*)pArg1))
    {
        void* pLocal1 = sub_0000000143532A80((long long*)pArg1);
        ((Interface_143531190*)pLocal1)->vf4(((Object_143531190*)sub_0000000143533210((Object_143533210*)pArg1))->p00);
    }
}
