// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403C0D90;
struct Object_1403C4690;
struct Object_1433DA3E0_1;
struct Object_140C559D0;
struct Object_140C559D0_1;
struct Object_140C559D0_2;
struct Object_140C559D0_3;
struct Object_140C559D0_3;
struct Object_140C559D0_5;
struct Object_140C559D0_6;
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
struct Object_140C559D0_Base1 { void* _bytes[2]; };
struct Object_140C559D0_Base2 { void* _first; };
struct Object_140C559D0 : Object_140C559D0_Base1, Object_140C559D0_Base2
{
    char _unk0x18[0x88];
};
struct Object_140C559D0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_140C559D0_2
{
    long long _unk0x00[6];
};
struct Object_140C559D0_3
{
    Object_140C559D0_3() = default;
    Object_140C559D0_3(int, int, int);
    void* _unk0x00[2];
};
struct Object_140C559D0_5
{
    Object_140C559D0_5() = default; Object_140C559D0_5(int);
    int _unk0x00, _unk0x04, _unk0x08, _unk0x0C, _unk0x10;
};
struct Object_140C559D0_6
{
    long long _unk0x00[8];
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
extern void* g_0000000145D23100;   // 0x0000000145D23100
extern void* g_0000000145D23108;   // 0x0000000145D23108
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140362620(void*);   // 0x0000000140362620
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void sub_00000001403C0D90(Object_1403C0D90*);   // 0x00000001403C0D90
void* sub_00000001403C4690(Object_1403C4690*, void*);   // 0x00000001403C4690
bool sub_0000000140C55690(int);   // 0x0000000140C55690
void* sub_0000000140C5BF50(void*, void*, void*, void*);   // 0x0000000140C5BF50
void* sub_0000000140C5D170(void*, void*);   // 0x0000000140C5D170
Object_140C559D0_3 sub_0000000140C5D600(void*, int);   // 0x0000000140C5D600
// iblis: differs it hands back a struct
void sub_0000000140C5DD90(void*);   // 0x0000000140C5DD90
void* sub_0000000140C5DEA0(void*, void*);   // 0x0000000140C5DEA0
void* sub_00000001433DA3E0(void*, Object_1433DA3E0_1*);   // 0x00000001433DA3E0

// 0x0000000140C559D0
void* sub_0000000140C559D0(void* pArg1, Object_140C559D0_1* pArg2)
{
    Object_140C559D0 tLocal1;
    ((Stream_1403BECE0*)(&tLocal1))->Stream_1403BECE0::Stream_1403BECE0(24, 1);
    void* pLocal2 = sub_00000001403BD1A0(&(Object_140C559D0_Base2&)tLocal1, (void*)"(?=^.{");
    void* pLocal3 = pArg2->p10;
    void* pLocal4 = sub_00000001403BD1A0(sub_0000000140C5DEA0(pLocal2, pLocal3), (void*)",");
    void* pLocal5 = pArg2->p18;
    void* pLocal6 = sub_00000001403BD1A0(sub_0000000140C5DEA0(pLocal4, pLocal5), (void*)"}$)(?=^[^");
    void* pLocal7 = g_0000000145D23100;
    void* pLocal8 = sub_00000001403BD1A0(sub_00000001403BD1A0(pLocal6, pLocal7), (void*)"].*)(?=.*[^");
    void* pLocal9 = g_0000000145D23100;
    void* pLocal10 = sub_00000001403BD1A0(sub_00000001403BD1A0(pLocal8, pLocal9), (void*)"]$)^([");
    void* pLocal11 = pArg2->p08;
    void* pLocal12 = sub_00000001403BD1A0(pLocal10, pLocal11);
    void* pLocal13 = g_0000000145D23100;
    void* pLocal14 = sub_00000001403BD1A0(pLocal12, pLocal13);
    void* pLocal15 = g_0000000145D23108;
    sub_00000001403BD1A0(sub_00000001403BD1A0(pLocal14, pLocal15), (void*)"]*)$");
    Object_140C559D0_2 tLocal16;
    sub_00000001403C4690((Object_1403C4690*)(&tLocal1), &tLocal16);
    int nLocal17 = 0;
    int nLocal18 = 0;
    int nLocal19 = (int)(long long)sub_000000014033EFC0(&tLocal16);
    void* pLocal20 = sub_0000000140362620(&tLocal16);
    Object_140C559D0_3 tLocal21;
    tLocal21 = sub_0000000140C5D600(pLocal20, nLocal19);
    Object_140C559D0_6 tLocal23;
    Object_140C559D0_5 tLocal22;
    sub_0000000140C5BF50(&tLocal22, sub_00000001433DA3E0(&tLocal23, (Object_1433DA3E0_1*)(&tLocal21)), &nLocal18, &nLocal17);
    ((UnicodeString*)(&tLocal23))->UnicodeString::~UnicodeString();
    sub_0000000140C5D170(pArg1, (void*)&((char)sub_0000000140C55690(nLocal17) ? *(const Value_140C5D270*)(void*)&(const Value_140C5D270&)Value_140C5D270() : *(const Value_140C5D270*)(void*)&(const Value_140C5D1E0&)Value_140C5D1E0(&tLocal22)));
    sub_0000000140C5DD90(&tLocal22);
    FreeBuffer(*(Buffer*)(&tLocal16));
    sub_00000001403C0D90((Object_1403C0D90*)(&tLocal1));
    return pArg1;
}
