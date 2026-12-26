// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct String_145A52060
{
    String_145A52060(void*);   // 0x0000000140885AA0
    ~String_145A52060();   // 0x0000000140886B70
    void* _unk0x00;
    char _unk0x08[32];
};
struct NullValue_145A52060
{
    NullValue_145A52060(int);   // 0x0000000145A41B30
    ~NullValue_145A52060();   // 0x0000000145A42340
    void* a00[3];
};
struct Value_145A52060
{
    Value_145A52060(bool);   // 0x0000000145A41FF0
    ~Value_145A52060();   // 0x0000000145A42340
    Value_145A52060& operator=(const Value_145A52060&);   // 0x0000000145A424A0
    void* a00[3];
};
struct Object_140885AA0_1;
struct Object_140886B70;
struct Object_145A41FF0;
struct Object_145A42340;
struct Object_145A529F0;
struct Object_145A53A00_3;
struct Object_145A54010;
struct Token;
struct Object_145A52060;
struct Object_145A52060_1;
struct Object_145A52060_2;
struct Object_145A52060_3;
struct Object_145A52060_4;
struct Object_145A52060_5;
struct Object_145A52060
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[2];
    void* p18;                          // 0x18
};
struct Object_145A52060_1
{
    char _unk0x00[0x88];
    void* p88;                          // 0x88
    void* p90;                          // 0x90
    void* p98;                          // 0x98
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x29];
    unsigned char nCA;                  // 0xCA
};
struct Object_145A52060_2
{
    void* _unk0x00[3];
};
struct Object_145A52060_3
{
    void* _unk0x00[3];
};
struct Object_145A52060_4
{
    void* _unk0x00[3];
};
struct Object_145A52060_5
{
    long long _unk0x00[5];
};

struct Class_143935050
{
    void* operator=(void*);   // 0x0000000143935050
    void* _unk0x00[1];
};
struct Reader
{
    bool readObject(Token&);   // 0x0000000145A52360
    bool readArray(Token&);   // 0x0000000145A52780
    void* _unk0x00[1];
};
struct Class_145A424A0
{
    void* operator=(void*);   // 0x0000000145A424A0
    void* _unk0x00[1];
};
struct Value
{
    Value(int);   // 0x0000000145A41B30
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
extern char g_0000000149551362[];   // 0x0000000149551362
void* sub_0000000140885AA0_String_00000001407529B0(Object_140885AA0_1*, void*);   // 0x0000000140885AA0
void sub_0000000140886B70(Object_140886B70*);   // 0x0000000140886B70
bool sub_000000014088ADE0(void*);   // 0x000000014088ADE0
void* sub_0000000145A41FF0(Object_145A41FF0*, unsigned char);   // 0x0000000145A41FF0
void sub_0000000145A42340(Object_145A42340*);   // 0x0000000145A42340
void sub_0000000145A44D10(void*, void*, int);   // 0x0000000145A44D10
unsigned char sub_0000000145A529F0(void*, Object_145A529F0*);   // 0x0000000145A529F0
unsigned char sub_0000000145A52E10(void*, void*);   // 0x0000000145A52E10
unsigned char sub_0000000145A53A00(Object_145A53A00_3*, const String_145A52060&, void*, void*);   // 0x0000000145A53A00
// iblis: differs the text is made in place
void* currentValue(void*);   // 0x0000000145A53BD0
void sub_0000000145A54010(Object_145A54010*, int*);   // 0x0000000145A54010

// 0x0000000145A52060
unsigned char readValue(Object_145A52060_1* pArg1)
{
    Object_145A52060 tLocal1;
    sub_0000000145A54010((Object_145A54010*)pArg1, (int*)(&tLocal1));
    unsigned char nLocal2 = 1;
    if (pArg1->nCA && !sub_000000014088ADE0(&pArg1->nA0))
    {
        tLocal1.p18 = currentValue(pArg1);
        sub_0000000145A44D10(tLocal1.p18, &pArg1->nA0, 0);
        ((Class_143935050*)(&pArg1->nA0))->operator=(g_0000000149551362);
    }
    switch (tLocal1.n00)
    {
    case 1:
    {
        nLocal2 = (unsigned char)((Reader*)pArg1)->readObject(*(Token*)(&tLocal1));
        break;
    }
    case 3:
    {
        nLocal2 = (unsigned char)((Reader*)pArg1)->readArray(*(Token*)(&tLocal1));
        break;
    }
    case 6:
    {
        nLocal2 = sub_0000000145A529F0(pArg1, (Object_145A529F0*)(&tLocal1));
        break;
    }
    case 5:
    {
        nLocal2 = sub_0000000145A52E10(pArg1, &tLocal1);
        break;
    }
    case 7:
        *(Value_145A52060*)currentValue(pArg1) = true;
        break;
    case 8:
        *(Value_145A52060*)currentValue(pArg1) = false;
        break;
    case 9:
    {
        const void* pNew;
        *(Value_145A52060*)currentValue(pArg1) = *(const Value_145A52060*)(pNew = &(const NullValue_145A52060&)NullValue_145A52060(0));
        break;
    }
    default:
    {
        return sub_0000000145A53A00((Object_145A53A00_3*)pArg1, (void*)"Syntax error: value, object or array expected.", &tLocal1, 0);
    }
    }
    if (pArg1->nCA)
    {
        pArg1->p90 = pArg1->p88;
        pArg1->p98 = currentValue(pArg1);
    }
    return (unsigned char)nLocal2;
}
