// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A43B90;
struct Object_145A43C30;
struct Object_145A43C30_1;
struct Object_145A43C30_2;
struct Object_145A43C30
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_145A43C30_1
{
    void* _unk0x00[4];
};
struct Object_145A43C30_2
{
    void* _unk0x00[2];
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void* sub_0000000145A424A0(void*, void*);   // 0x0000000145A424A0
int sub_0000000145A439B0(void*);   // 0x0000000145A439B0
int sub_0000000145A43B90(Object_145A43B90*);   // 0x0000000145A43B90
// iblis: differs the result is used here
void* sub_0000000145A43DD0(void*, int);   // 0x0000000145A43DD0
void sub_0000000145A509E0(void*, void*);   // 0x0000000145A509E0

// a local with a destructor
struct Scoped_145A43C30_7
{
    Scoped_145A43C30_7(int);   // 0x0000000145A41700
    ~Scoped_145A43C30_7();   // 0x0000000145A41890
    void* _unk0x00[2];
};
struct Value_145A43C30_1
{
    ~Value_145A43C30_1();   // 0x0000000145A42340
    void* _unk0x00[4];
};
Value_145A43C30_1 sub_0000000145A41B30(int);   // 0x0000000145A41B30
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000145A43C30
int sub_0000000145A43C30(Object_145A43C30* pArg1, unsigned int nArg2)
{
    !(pArg1->n08 << 24 >> 24) || pArg1->n08 << 24 >> 24 == 6 || (_wassert(L"type_ == nullValue || type_ == arrayValue", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\jsoncpp\\1.0-src\\noarch\\src\\json_value.cpp", 953), 0);
    if (!(pArg1->n08 << 24 >> 24))
    {
        sub_0000000145A424A0(pArg1, (void*)&(const Value_145A43C30_1&)sub_0000000145A41B30(6));
    }
    unsigned int nLocal4 = sub_0000000145A439B0(pArg1);
    if (!nArg2)
    {
        return sub_0000000145A43B90((Object_145A43B90*)pArg1);
    }
    if (nArg2 > nLocal4)
    {
        return (int)(long long)sub_0000000145A43DD0(pArg1, nArg2 - 1);
    }
    unsigned int nLocal5 = nArg2;
    for (; nLocal5 < nLocal4; ++nLocal5)
    {
        void* pLocal6 = pArg1->p00;
        Scoped_145A43C30_7 tLocal7(nLocal5);
        sub_0000000145A509E0(pLocal6, &tLocal7);
    }
    if (sub_0000000145A439B0(pArg1) != nArg2)
    {
        _wassert(L"size() == newSize", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\jsoncpp\\1.0-src\\noarch\\src\\json_value.cpp", 966);
        return 0;
    }
}
