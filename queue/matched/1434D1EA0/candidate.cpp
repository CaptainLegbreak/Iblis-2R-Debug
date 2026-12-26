// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_140384120;
struct Object_140384120_1;
struct Object_14101E140;
struct Object_141105A00;
struct Object_1434D1EA0;
struct Object_1434D1EA0_1;
struct Object_1434D1EA0_2;
struct Object_1434D1EA0_3;
struct Object_1434D1EA0_4;
struct Object_1434D1EA0
{
    void* _unk0x00[2];
};
struct Object_1434D1EA0_1
{
    char _unk0x00[0x130];
    unsigned char n130;                 // 0x130
    char _unk0x131[0x47];
    unsigned char n178;                 // 0x178
};
struct Object_1434D1EA0_2
{
    void* p00;                          // 0x00
};
struct Object_1434D1EA0_3
{
    void* _unk0x00[2];
};
struct Object_1434D1EA0_4
{
    void* _unk0x00[3];
};
struct Interface_1434D1EA0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual int vf5(void*);
};

struct Class_1434DCD40
{
    void* operator->();   // 0x00000001434DCD40
    void* _unk0x00[1];
};
extern char g_000000014B07A178[];   // 0x000000014B07A178
// iblis: differs only its bytes are used here
void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120
bool sub_00000001419B5AD0(void*, void*);   // 0x00000001419B5AD0
void* sub_00000001419B6300(void*);   // 0x00000001419B6300
void* sub_00000001419B6380(void*);   // 0x00000001419B6380
void* sub_00000001434D85F0(void*, void*, void*);   // 0x00000001434D85F0
int sub_00000001434DFE40(void*);   // 0x00000001434DFE40
void sub_00000001434E5020(void*, void*);   // 0x00000001434E5020
void* sub_00000001434E58F0(void*, void*);   // 0x00000001434E58F0

struct Class_1434D1EA0_0
{
    Class_1434D1EA0_0(void*);   // 0x0000000141105A00
    ~Class_1434D1EA0_0();   // 0x000000014101E140
    void* _unk0x00[2];
};

struct Result_1434D1EA0
{
    Result_1434D1EA0(const Result_1434D1EA0&);
    void* a00;
};
Result_1434D1EA0 sub_00000001434D8650(void*, void*);   // 0x00000001434D8650
Result_1434D1EA0 sub_00000001434D4350(void*);   // 0x00000001434D4350

// 0x00000001434D1EA0
Result_1434D1EA0 sub_00000001434D1EA0(void* pArg2, int nArg3)
{
    Class_1434D1EA0_0 tLocal1(&((Object_1434D1EA0_1*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n178);
    void* pLocal2 = &((Object_1434D1EA0_1*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n130;
    void* pLocal3;
    sub_00000001434E5020(pLocal2, &pLocal3);
    void* pLocal4;
    sub_00000001434E58F0(pLocal2, &pLocal4);
    for (; sub_00000001419B5AD0(&pLocal3, &pLocal4); sub_00000001419B6380(&pLocal3))
    {
        void* pLocal5 = ((Object_1434D1EA0_2*)sub_00000001419B6300(&pLocal3))->p00;
        if (sub_00000001434DFE40(pLocal5) < nArg3)
        {
            break;
        }
        Object_1434D1EA0_3 tLocal7;
        void* pLocal6 = &tLocal7;
        int nLocal8 = ((Interface_1434D1EA0*)pLocal5)->vf5(Handle_141293D00((Object_140384120*)pLocal6, (Object_140384120_1*)pArg2));
        if (nLocal8)
        {
            return sub_00000001434D8650(&pLocal5, &nLocal8);
        }
    }
    int nLocal9 = 0;
    void* pLocal10 = 0;
    Object_1434D1EA0_4 tLocal11;
    return sub_00000001434D4350(sub_00000001434D85F0(&tLocal11, &pLocal10, &nLocal9));
}
