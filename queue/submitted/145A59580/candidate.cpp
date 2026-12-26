// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct String_145A59580
{
    String_145A59580(void*);   // 0x0000000140885AA0
    ~String_145A59580();   // 0x0000000140886B70
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_140885AA0_1;
struct Object_140886B70;
struct Object_145A59B00;
struct Object_145A59B60;
struct Object_145A59C10;
struct Object_145A59C50_1;
struct Object_145A59D60_2;
struct Object_145A59E50_3;
struct Value;
struct Object_145A59580;
struct Object_145A59580_1;
struct Object_145A59580_2;
struct Object_145A59580_3;
struct Object_145A59580
{
    void* _unk0x00[5];
};
struct Object_145A59580_1
{
    void* _unk0x00[5];
};
struct Object_145A59580_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                  // 0x28
};
struct Object_145A59580_3
{
    long long _unk0x00[5];
};

struct Value
{
    static int size(void*);   // 0x0000000145A439B0
    void* operator[](int);   // 0x0000000145A440C0
    void* _unk0x00[1];
};
struct Class_140887470
{
    void* operator[](void*);   // 0x0000000140887470
    void* _unk0x00[1];
};
struct StyledWriter
{
    void writeValue(Value const&);   // 0x0000000145A59050
    void unindent();   // 0x0000000145A59CD0
    void* _unk0x00[1];
};
struct Class_1458A5700
{
    void* operator+=(void*);   // 0x00000001458A5700
    void* _unk0x00[1];
};
struct Class_143834730
{
    void* operator+=(void*);   // 0x0000000143834730
    void* _unk0x00[1];
};
void* size(void*);   // 0x0000000143926A10
// iblis: differs the caller takes 8 bytes
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
bool empty(void*);   // 0x0000000145889250
void sub_0000000145A59B00(Object_145A59B00*, const String_145A59580&);   // 0x0000000145A59B00
// iblis: differs the string is made in place
void sub_0000000145A59B60(Object_145A59B60*);   // 0x0000000145A59B60
void* sub_0000000145A59C10(Object_145A59C10*, const String_145A59580&);   // 0x0000000145A59C10
// iblis: differs the string is made in place
void sub_0000000145A59C50(Object_145A59C50_1*);   // 0x0000000145A59C50
void sub_0000000145A59D60(Object_145A59D60_2*, void*);   // 0x0000000145A59D60
void sub_0000000145A59E50(Object_145A59E50_3*, void*);   // 0x0000000145A59E50

// 0x0000000145A59580
void writeArrayValue(Object_145A59580_2* pArg1, void* pArg2)
{
    unsigned int nLocal1 = Value::size(pArg2);
    if (!nLocal1)
    {
        sub_0000000145A59B00((Object_145A59B00*)pArg1, (void*)"[]");
        return;
    }
    unsigned char nLocal3 = 1;
    if (nLocal3)
    {
        sub_0000000145A59C10((Object_145A59C10*)pArg1, (void*)"[");
        sub_0000000145A59C50((Object_145A59C50_1*)pArg1);
        bool nLocal5 = !empty(&pArg1->n08);
        unsigned int nLocal6 = 0;
        while (true)
        {
            void* pLocal7 = ((Value*)pArg2)->operator[](nLocal6);
            sub_0000000145A59D60((Object_145A59D60_2*)pArg1, pLocal7);
            if (nLocal5)
            {
                void* pLocal8 = &pArg1->n08;
                sub_0000000145A59C10((Object_145A59C10*)pArg1, *(const String_145A59580*)((Class_140887470*)pLocal8)->operator[]((void*)(unsigned long long)nLocal6));
            }
            else
            {
                sub_0000000145A59B60((Object_145A59B60*)pArg1);
                ((StyledWriter*)pArg1)->writeValue(*(Value const*)pLocal7);
            }
            ++nLocal6;
            if (nLocal6 == nLocal1)
            {
                sub_0000000145A59E50((Object_145A59E50_3*)pArg1, pLocal7);
                break;
            }
            ((Class_1458A5700*)(&pArg1->n28))->operator+=((void*)",");
            sub_0000000145A59E50((Object_145A59E50_3*)pArg1, pLocal7);
        }
        ((StyledWriter*)pArg1)->unindent();
        sub_0000000145A59C10((Object_145A59C10*)pArg1, (void*)"]");
        return;
    }
    size(&pArg1->n08) == (void*)(unsigned long long)nLocal1 || (_wassert(L"childValues_.size() == size", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\jsoncpp\\1.0-src\\noarch\\src\\json_writer.cpp", 390), 0);
    ((Class_1458A5700*)(&pArg1->n28))->operator+=((void*)"[ ");
    unsigned int nLocal10 = 0;
    for (; nLocal10 < nLocal1; ++nLocal10)
    {
        if (nLocal10 > 0)
        {
            ((Class_1458A5700*)(&pArg1->n28))->operator+=((void*)", ");
        }
        void* pLocal11 = &pArg1->n08;
        ((Class_143834730*)(&pArg1->n28))->operator+=(((Class_140887470*)pLocal11)->operator[]((void*)(unsigned long long)nLocal10));
    }
    ((Class_1458A5700*)(&pArg1->n28))->operator+=((void*)" ]");
}
