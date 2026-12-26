// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14515F3E0;
struct Object_14516E360;
struct Object_14524CF20;
struct Object_14525F480;
struct Object_14525F480_1;
struct Object_14525F480_2;
struct Object_14525F480_3;
struct Object_14525F480_4;
struct Object_14525F480_5;
struct Object_14525F480
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x35F];
    unsigned char n3C8;                 // 0x3C8
    char _unk0x3C9[0x17];
    unsigned char n3E0;                 // 0x3E0
};
struct Object_14525F480_1
{
    char _unk0x00[0x8];
    Object_14525F480* p08;              // 0x08
};
struct Object_14525F480_2
{
    void* _unk0x00[14];
};
struct Object_14525F480_3
{
    long long _unk0x00[6];
};
struct Object_14525F480_4
{
    void* _unk0x00[6];
};
struct Object_14525F480_5
{
    void* _unk0x00[2];
};

struct Object_141321170_14524F4B0
{
    ~Object_141321170_14524F4B0();   // 0x000000014524F4B0
    void* _unk0x00[1];
};
struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000145157E50
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403840C0(void*, void*, void*, void*);   // 0x00000001403840C0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001403C03E0_Result(void*, void*, void*);   // 0x00000001403BEC40
int sub_000000014515F3E0(Object_14515F3E0*);   // 0x000000014515F3E0
unsigned short sub_000000014516E360(Object_14516E360*);   // 0x000000014516E360
void* sub_000000014524CF20(Object_14524CF20*);   // 0x000000014524CF20
void* sub_000000014524FB90(void*, void*);   // 0x000000014524FB90
struct Op_sub_0000000145264A30
{
    void operator[](void*);   // 0x0000000145264A30
};
void sub_0000000145313740(void*, int, unsigned short, void*);   // 0x0000000145313740

struct Frame_14525F480_1
{
    unsigned char nLocal4;
    unsigned short nLocal9;
    int nLocal10;
};

struct Frame_14525F480_2
{
    void* pLocal7;
    void* pLocal6;
    Object_14525F480_5 tLocal8;
    Object_14525F480_4 tLocal3;
    Object_14525F480_2 tLocal1;
    Object_14525F480_3 tLocal2;
};

// 0x000000014525F480
void sub_000000014525F480(Object_14525F480_1* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Frame_14525F480_1 tFrame1;
    Frame_14525F480_2 tFrame2;
    if (pArg1->p08->n3E0)
    {
        sub_000000014524CF20((Object_14524CF20*)(&tFrame2.tLocal1));
        sub_000000014524FB90(&tFrame2.tLocal1, pArg2);
        String_000000014005D040(&tFrame2.tLocal2, sub_00000001403840C0(&tFrame2.tLocal3, pArg3, pArg4, Allocator_143E5C680(&tFrame1.nLocal4)));
        FreeBuffer(*(Buffer*)(&tFrame2.tLocal3));
        (*(Op_sub_0000000145264A30*)(&pArg1->p08->n3C8))[&tFrame2.tLocal1];
        ((Object_141321170_14524F4B0*)(&tFrame2.tLocal1))->Object_141321170_14524F4B0::~Object_141321170_14524F4B0();
    }
    tFrame2.pLocal6 = &pArg1->p08->n68;
    tFrame2.pLocal7 = sub_00000001403C03E0_Result(&tFrame2.tLocal8, pArg3, pArg4);
    tFrame1.nLocal9 = sub_000000014516E360((Object_14516E360*)pArg2);
    tFrame1.nLocal10 = sub_000000014515F3E0((Object_14515F3E0*)pArg2);
    sub_0000000145313740(tFrame2.pLocal6, tFrame1.nLocal10, tFrame1.nLocal9, tFrame2.pLocal7);
    ((Inner_141321170*)pArg2)->Inner_141321170::~Inner_141321170();
}
