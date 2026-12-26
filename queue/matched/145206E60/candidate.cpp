// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403C0D90;
struct Object_1403C4690;
struct Object_1433DA3E0_1;
struct Object_145206E60;
struct Object_145206E60_1;
struct Object_145206E60_2;
struct Object_145206E60_3;
struct Object_145206E60_3;
struct Object_145206E60_5;
struct Value_140C5D270
{
    Value_140C5D270();   // 0x0000000140C5D270
    // iblis: differs a constructor
    ~Value_140C5D270();   // 0x0000000140C5DD90
    // iblis: differs a destructor
    void* _unk0x00[2];
};
struct Value_140C5D1E0
{
    Value_140C5D1E0(void*);   // 0x0000000140C5D1E0
    ~Value_140C5D1E0();   // 0x0000000140C5DD90
    // iblis: differs a destructor
    void* _unk0x00[2];
};
struct Object_145206E60_Base1 { void* _bytes[2]; };
struct Object_145206E60_Base2 { void* _first; };
struct Object_145206E60 : Object_145206E60_Base1, Object_145206E60_Base2
{
    char _unk0x18[0x88];
};
struct Object_145206E60_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_145206E60_2
{
    long long _unk0x00[6];
};
struct Object_145206E60_3
{
    Object_145206E60_3() = default;
    Object_145206E60_3(int, int, int);
    void* _unk0x00[2];
};
struct Object_145206E60_5
{
    Object_145206E60_5() = default; Object_145206E60_5(int);
    int _unk0x00, _unk0x04, _unk0x08, _unk0x0C, _unk0x10;
};

struct Stream_1403BECE0
{
    Stream_1403BECE0(int, int);   // 0x00000001403BECE0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct UnicodeString
{
    ~UnicodeString();   // 0x00000001433DA3A0
    void* _unk0x00[1];
};
extern void* g_00000001493A6278;   // 0x00000001493A6278
extern void* g_00000001493A6398;   // 0x00000001493A6398
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140362620(void*);   // 0x0000000140362620
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void sub_00000001403C0D90(Object_1403C0D90*);   // 0x00000001403C0D90
void* sub_00000001403C4690(Object_1403C4690*, void*);   // 0x00000001403C4690
void* sub_0000000140C5BF50(void*, void*, void*, void*);   // 0x0000000140C5BF50
void* sub_0000000140C5D170(void*, void*);   // 0x0000000140C5D170
Object_145206E60_3 sub_0000000140C5D600(void*, int);   // 0x0000000140C5D600
// iblis: differs it hands back a struct
void sub_0000000140C5DD90(void*);   // 0x0000000140C5DD90
void* sub_0000000140C5DEA0(void*, void*);   // 0x0000000140C5DEA0
void* sub_00000001433DA3E0(void*, Object_1433DA3E0_1*);   // 0x00000001433DA3E0
bool sub_0000000145206E30(int);   // 0x0000000145206E30

// 0x0000000145206E60
void* sub_0000000145206E60(void* pArg1, Object_145206E60_1* pArg2)
{
    Object_145206E60 tLocal1;
    ((Stream_1403BECE0*)(&tLocal1))->Stream_1403BECE0::Stream_1403BECE0(24, 1);
    void* pLocal2 = sub_00000001403BD1A0(&(Object_145206E60_Base2&)tLocal1, (void*)"^([");
    void* pLocal3 = pArg2->p08;
    void* pLocal4 = sub_00000001403BD1A0(sub_00000001403BD1A0(pLocal2, pLocal3), (void*)"][");
    void* pLocal5 = g_00000001493A6278;
    void* pLocal6 = sub_00000001403BD1A0(pLocal4, pLocal5);
    void* pLocal7 = pArg2->p08;
    void* pLocal8 = sub_00000001403BD1A0(sub_00000001403BD1A0(pLocal6, pLocal7), (void*)"]{");
    unsigned long long nLocal9 = (unsigned long long)((char*)pArg2->p10 - 1);
    void* pLocal10 = sub_00000001403BD1A0(sub_0000000140C5DEA0(pLocal8, (void*)nLocal9), (void*)",");
    unsigned long long nLocal11 = (unsigned long long)((char*)pArg2->p18 - 1);
    sub_00000001403BD1A0(sub_0000000140C5DEA0(pLocal10, (void*)nLocal11), (void*)"})");
    sub_00000001403BD1A0(sub_00000001403BD1A0(&(Object_145206E60_Base2&)tLocal1, g_00000001493A6398), (void*)"$");
    Object_145206E60_2 tLocal12;
    sub_00000001403C4690((Object_1403C4690*)(&tLocal1), &tLocal12);
    int nLocal13 = 0;
    int nLocal14 = 0;
    int nLocal15 = (int)(long long)sub_000000014033EFC0(&tLocal12);
    void* pLocal16 = sub_0000000140362620(&tLocal12);
    Object_145206E60_3 tLocal17;
    tLocal17 = sub_0000000140C5D600(pLocal16, nLocal15);
    Object_145206E60_5 tLocal18;
    char aLocal19[64];
    sub_0000000140C5BF50(&tLocal18, sub_00000001433DA3E0(aLocal19, (Object_1433DA3E0_1*)(&tLocal17)), &nLocal14, &nLocal13);
    ((UnicodeString*)aLocal19)->UnicodeString::~UnicodeString();
    sub_0000000140C5D170(pArg1, (void*)&((char)sub_0000000145206E30(nLocal13) ? *(const Value_140C5D270*)(void*)&(const Value_140C5D270&)Value_140C5D270() : *(const Value_140C5D270*)(void*)&(const Value_140C5D1E0&)Value_140C5D1E0(&tLocal18)));
    sub_0000000140C5DD90(&tLocal18);
    FreeBuffer(*(Buffer*)(&tLocal12));
    sub_00000001403C0D90((Object_1403C0D90*)(&tLocal1));
    return pArg1;
}
