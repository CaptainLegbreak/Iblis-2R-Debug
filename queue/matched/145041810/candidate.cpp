// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14033E540;
struct Object_1450BD2B0;
struct Object_145041810;
struct Object_145041810_1;
struct Object_145041810_2;
struct Object_145041810_3;
struct Object_145041810_4;
struct Object_145041810_5;
struct Object_145041810_6;
struct Object_145041810_7;
struct Object_145041810_8;
struct Object_145041810_9;
struct Item_40
{
    char _unk0x00[0x28];
};
struct Object_145041810
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[2];
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[1];
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[1];
    unsigned char n40;                  // 0x40
    unsigned char _unk0x41;
    unsigned short _unk0x42;
    int _unk0x44;
    void* _unk0x48[1];
    unsigned char n50;                  // 0x50
    unsigned char _unk0x51;
    unsigned short _unk0x52;
    int _unk0x54;
    void* _unk0x58[2];
    unsigned char n68;                  // 0x68
    unsigned char _unk0x69;
    unsigned short _unk0x6A;
    int _unk0x6C;
    void* _unk0x70[2];
    unsigned char n80;                  // 0x80
    unsigned char _unk0x81;
    unsigned short _unk0x82;
    int _unk0x84;
    void* _unk0x88[1];
    unsigned char n90;                  // 0x90
    unsigned char _unk0x91;
    unsigned short _unk0x92;
    int _unk0x94;
    void* _unk0x98[1];
    unsigned char nA0;                  // 0xA0
    unsigned char _unk0xA1;
    unsigned short _unk0xA2;
    int _unk0xA4;
    void* _unk0xA8[4];
    unsigned char nC8;                  // 0xC8
    unsigned char _unk0xC9;
    unsigned short _unk0xCA;
    int _unk0xCC;
    void* _unk0xD0[4];
    unsigned char nF0;                  // 0xF0
    unsigned char _unk0xF1;
    unsigned short _unk0xF2;
    int _unk0xF4;
    void* _unk0xF8[5];
};
struct Object_145041810_1
{
    void* _unk0x00[5];
};
struct Object_145041810_2
{
    void* _unk0x00[5];
};
struct Object_145041810_3
{
    void* _unk0x00[5];
};
struct Object_145041810_4
{
    long long _unk0x00[2];
};
struct Object_145041810_5
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_145041810_6
{
    void* p00;                          // 0x00
};
struct Object_145041810_7
{
    long long _unk0x00[5];
};
struct Object_145041810_8
{
    long long _unk0x00[5];
};
struct Object_145041810_9
{
    long long _unk0x00[5];
};

struct SharedPtr_141472710
{
    ~SharedPtr_141472710();   // 0x0000000140335530
    void* _unk0x00[1];
};
extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_0000000140335380(void*);   // 0x0000000140335380
void* String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
void* sub_000000014033E540(Object_14033E540*, void*, void*);   // 0x000000014033E540
void* sub_00000001415D6380(void*, void*, void*);   // 0x00000001415D6380
void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
void sub_0000000145041600(void*, void*, void*);   // 0x0000000145041600
void* sub_00000001450BD2B0(Object_1450BD2B0*, void*, Buffer*, void*);   // 0x00000001450BD2B0
void sub_00000001450BF7F0(void*, void*, void*, void*);   // 0x00000001450BF7F0
void* sub_00000001452F5730(void*);   // 0x00000001452F5730

// one object in the frame
struct Group_145041810_9
{
    Object_145041810_1 tLocal9;
    Object_145041810_2 tLocal11;
    Object_145041810_3 tLocal12;
};

struct alignas(16) A16_tLocal24 { Object_145041810_9 v; };

// 0x0000000145041810
void* sub_0000000145041810(Object_145041810_5* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    unsigned char nLocal3;
    Object_145041810 tLocal2;
    String_143E5C680(&tLocal2.nC8, gszEmptyAssertText, (unsigned long long)Allocator_143E5C680(&nLocal3));
    void* pLocal4 = &tLocal2.nA0;
    unsigned char nLocal6;
    void* pLocal5 = String_143E5C680(pLocal4, gszEmptyAssertText, (unsigned long long)Allocator_143E5C680(&nLocal6));
    unsigned char nLocal8;
    void* pLocal7 = sub_0000000140335380(&nLocal8);
    Group_145041810_9 tGroup9;

    unsigned char nLocal10;
    String_143E5C680(&tGroup9.tLocal9, (void const*)"Report", (unsigned long long)Allocator_143E5C680(&nLocal10));
    D2Value1414FAA90Strc(&tGroup9.tLocal11, pArg2);
    unsigned char nLocal13;
    String_143E5C680(&tGroup9.tLocal12, (void const*)"Status", (unsigned long long)Allocator_143E5C680(&nLocal13));
    *(Object_145041810_4*)(&tLocal2.n08) = *(Object_145041810_4*)sub_00000001415D6380(&tLocal2.n80, &tGroup9.tLocal9, (void*)(&tGroup9 + 1));
    *(Object_145041810_4*)(&tLocal2.n20) = *(Object_145041810_4*)(&tLocal2.n08);
    sub_0000000145041600(&tLocal2.n50, &tLocal2.n20, pLocal7);
    sub_00000001450BD2B0((Object_1450BD2B0*)pLocal1, &tLocal2.n50, (Buffer*)pLocal5, &tLocal2.nC8);
    ((SharedPtr_141472710*)(&tLocal2.n50))->SharedPtr_141472710::~SharedPtr_141472710();
    VectorDestructorIterator((long long)(&tGroup9.tLocal9), 40, 3, (void(*)(void*))FreeBuffer);
    FreeBuffer(*(Buffer*)(&tLocal2.nC8));
    void* pLocal15 = &pArg1->n10;
    unsigned char nLocal16;
    String_143E5C680(&tLocal2.nF0, gszEmptyAssertText, (unsigned long long)Allocator_143E5C680(&nLocal16));
    void* pLocal17 = ((Object_145041810_6*)sub_00000001452F5730(&tLocal2))->p00;
    void* pLocal18 = pLocal17;
    unsigned char nLocal20;
    void* pLocal19 = sub_0000000140335380(&nLocal20);
    Object_145041810_7 tLocal21;
    unsigned char nLocal22;
    String_143E5C680(&tLocal21, (void const*)"Report", (unsigned long long)Allocator_143E5C680(&nLocal22));
    Object_145041810_8 tLocal23;
    D2Value1414FAA90Strc(&tLocal23, pArg2);
    A16_tLocal24 tLocal24;
    int nLocal25;
    String_143E5C680(&tLocal24.v, (void const*)"LastRun", (unsigned long long)Allocator_143E5C680(&nLocal25));
    char aLocal26[8];
    *(Object_145041810_4*)(&tLocal2.n30) = *(Object_145041810_4*)sub_00000001415D6380(&tLocal2.n90, &tLocal21, (void*)((Item_40*)&tLocal21 + 3));
    *(Object_145041810_4*)(&tLocal2.n40) = *(Object_145041810_4*)(&tLocal2.n30);
    sub_0000000145041600(&tLocal2.n68, &tLocal2.n40, pLocal19);
    sub_00000001450BF7F0(pLocal15, &tLocal2.n68, pLocal18, &tLocal2.nF0);
    ((SharedPtr_141472710*)(&tLocal2.n68))->SharedPtr_141472710::~SharedPtr_141472710();
    VectorDestructorIterator((long long)(&tLocal21), 40, 3, (void(*)(void*))FreeBuffer);
    FreeBuffer(*(Buffer*)(&tLocal2.nF0));
    if (sub_000000014033E540((Object_14033E540*)pArg2, (void*)" ", 0) == (void*)-1)
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(name.find(\" \") == blz::string::npos)", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Base\\include\\Base\\Var_Extra.h", 24);
        sub_0000000144FEBC80();
    }
    return pArg1;
}
