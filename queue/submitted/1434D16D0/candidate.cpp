// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_140384120;
struct Object_140384120_1;
struct Object_14101E140;
struct Object_141105A00;
struct Object_1434D16D0;
struct Object_1434D16D0_1;
struct Object_1434D16D0_2;
struct Object_1434D16D0_3;
struct Object_1434D16D0_4;
struct Object_1434D16D0_5;
struct Object_1434D16D0
{
    void* _unk0x00[2];
};
struct Object_1434D16D0_1
{
    char _unk0x00[0x130];
    unsigned char n130;                 // 0x130
    char _unk0x131[0x47];
    unsigned char n178;                 // 0x178
};
struct Object_1434D16D0_2
{
    void* _unk0x00[5];
};
struct Object_1434D16D0_3
{
    void* p00;                          // 0x00
};
struct Object_1434D16D0_4
{
    void* _unk0x00[2];
};
struct Object_1434D16D0_5
{
    void* _unk0x00[2];
};
struct Class_1434D16D0_0
{
    Class_1434D16D0_0(const Class_1434D16D0_0&);
    ~Class_1434D16D0_0();   // 0x00000001434DBAC0
    void* a00;
};
struct Interface_1434D16D0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual Class_1434D16D0_0 vf4(void*);
};
struct Interface_1434D16D0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Interface_1434D16D0_2
{
    virtual void vf0();
    virtual bool vf1();
};
struct Interface_1434D16D0_3
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void* vf3();
};

struct Class_1434DCD40
{
    void* operator->();   // 0x00000001434DCD40
    void* _unk0x00[1];
};
extern char g_000000014B07A178[];   // 0x000000014B07A178
// iblis: differs only its bytes are used here
void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120
void* sub_00000001408F18A0(void*, void*, void*);   // 0x00000001408F18A0
bool sub_00000001419B5AD0(void*, void*);   // 0x00000001419B5AD0
void* sub_00000001419B6300(void*);   // 0x00000001419B6300
void* sub_00000001419B6380(void*);   // 0x00000001419B6380
bool sub_00000001434DCC30(void*);   // 0x00000001434DCC30
void* sub_00000001434DCDA0(void*);   // 0x00000001434DCDA0
int sub_00000001434DFE40(void*);   // 0x00000001434DFE40
void sub_00000001434E5020(void*, void*);   // 0x00000001434E5020
void* sub_00000001434E58F0(void*, void*);   // 0x00000001434E58F0

struct Class_1434D16D0_1
{
    Class_1434D16D0_1();   // 0x00000001406759C0
    ~Class_1434D16D0_1();   // 0x0000000140679150
    void* _unk0x00[5];
};
struct Class_1434D16D0_2
{
    Class_1434D16D0_2(void*);   // 0x0000000141105A00
    ~Class_1434D16D0_2();   // 0x000000014101E140
    void* _unk0x00[2];
};

struct Result_1434D16D0
{
    Result_1434D16D0(const Result_1434D16D0&);
    ~Result_1434D16D0();
    void* a00;
};
Result_1434D16D0 R_Storage_14006E5A0(void*);   // 0x0000000140675900
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

// 0x00000001434D16D0
Result_1434D16D0 sub_00000001434D16D0(void* pArg2, int nArg3)
{
    Class_1434D16D0_2 tLocal2(&((Object_1434D16D0_1*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n178);
    Class_1434D16D0_1 tLocal3;
    void* pLocal4 = &((Object_1434D16D0_1*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n130;
    void* pLocal5;
    sub_00000001434E5020(pLocal4, &pLocal5);
    void* pLocal6;
    sub_00000001434E58F0(pLocal4, &pLocal6);
    for (; sub_00000001419B5AD0(&pLocal5, &pLocal6); sub_00000001419B6380(&pLocal5))
    {
        void* pLocal7 = ((Object_1434D16D0_3*)sub_00000001419B6300(&pLocal5))->p00;
        if (sub_00000001434DFE40(pLocal7) < nArg3)
        {
            break;
        }
        Object_1434D16D0_4 tLocal9;
        void* pLocal8 = &tLocal9;
        Class_1434D16D0_0 pLocal10 = ((Interface_1434D16D0*)pLocal7)->vf4(Handle_141293D00((Object_140384120*)pLocal8, (Object_140384120_1*)pArg2));
        if (sub_00000001434DCC30((void**)&pLocal10))
        {
            void* pLocal12;
            void* pLocal11;
            for (; (pLocal12 = sub_00000001434DCDA0((void**)&pLocal10), !((Interface_1434D16D0_2*)pLocal12)->vf1()); pLocal11 = sub_00000001434DCDA0((void**)&pLocal10), ((Interface_1434D16D0_1*)pLocal11)->vf2())
            {
                void* pLocal13 = sub_00000001434DCDA0((void**)&pLocal10);
                Object_1434D16D0_5 tLocal14;
                sub_00000001408F18A0((Object_1434D16D0_2*)&tLocal3, &tLocal14, ((Interface_1434D16D0_3*)pLocal13)->vf3());
            }
        }
    }
    return R_Storage_14006E5A0((Object_1434D16D0_2*)&tLocal3);
}
