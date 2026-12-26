// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14519A210_1;
struct Object_145A3E900;
struct Object_145196A20;
struct Object_145196A20_1;
struct Object_145196A20_2;
struct Object_145196A20_3;
struct Object_145196A20_4;
struct Object_145196A20_5;
struct Object_145196A20_6;
struct Object_145196A20_7;
struct Object_145196A20
{
    char _unk0x00[0x14];
    unsigned int n14;                   // 0x14
    void* p18;                          // 0x18
};
struct Object_145196A20_4
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_145196A20_1
{
    Object_145196A20_1() = default; Object_145196A20_1(int);
    unsigned short n00;                 // 0x00
    unsigned short _unk0x02;
    Object_145196A20_4 a04[7];
};
struct Object_145196A20_2
{
    void* _unk0x00[5];
};
struct Object_145196A20_3
{
    void* _unk0x00[5];
};
struct Object_145196A20_5
{
    void* _unk0x00[5];
};
struct Object_145196A20_6
{
    long long _unk0x00[5];
};
struct Object_145196A20_7
{
    void* _unk0x00[5];
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001403840C0(void*, void*, void*, void*);   // 0x00000001403840C0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
bool sub_000000014519A210(Object_14519A210_1*, void*, void*, void*);   // 0x000000014519A210
void* sub_00000001451A2EC0(void*, unsigned char);   // 0x00000001451A2EC0
void* sub_0000000145A3E7E0(int);   // 0x0000000145A3E7E0
void sub_0000000145A3E8D0(void*);   // 0x0000000145A3E8D0
int sub_0000000145A3E900(void*, unsigned long long, int, Object_145A3E900*);   // 0x0000000145A3E900

struct Frame_145196A20_1
{
    void* pLocal7;
    void* pLocal9;
    void* pLocal10;
    void* pLocal12;
    void* pLocal14;
    void* pLocal15;
    void* pLocal17;
    void* pLocal19;
    void* pLocal3;
    Object_145196A20_1 tLocal4;
    Object_145196A20_2 tLocal5;
    Object_145196A20_3 tLocal6;
    Object_145196A20_7 tLocal20;
    Object_145196A20_5 tLocal11;
    Object_145196A20_6 tLocal16;
};

// 0x0000000145196A20
int sub_0000000145196A20(void* pArg1, Object_145196A20* pArg2, void* pArg3, unsigned long long nArg4)
{
    Frame_145196A20_1 tFrame1;
    tFrame1.pLocal3 = pArg2->p18;
    sub_0000000145A3E8D0(&tFrame1.tLocal4);
    int nLocal1 = sub_0000000145A3E900(pArg3, nArg4, 0, (Object_145A3E900*)(&tFrame1.tLocal4));
    if (nLocal1)
    {
        return nLocal1;
    }
    InlineString16(&tFrame1.tLocal5);
    InlineString16(&tFrame1.tLocal6);
    if (tFrame1.tLocal4.n00 & 8)
    {
        unsigned char nLocal8;
        tFrame1.pLocal7 = Allocator_143E5C680(&nLocal8);
        tFrame1.pLocal9 = (void*)(unsigned long long)(unsigned int)tFrame1.tLocal4.a04[3].n02;
        tFrame1.pLocal10 = &((char*)pArg3)[(unsigned int)tFrame1.tLocal4.a04[3].n00];
        String_000000014005D040(&tFrame1.tLocal5, sub_00000001403840C0(&tFrame1.tLocal11, tFrame1.pLocal10, tFrame1.pLocal9, tFrame1.pLocal7));
        FreeBuffer(*(Buffer*)(&tFrame1.tLocal11));
    }
    if (tFrame1.tLocal4.n00 & 16)
    {
        unsigned char nLocal13;
        tFrame1.pLocal12 = Allocator_143E5C680(&nLocal13);
        tFrame1.pLocal14 = (void*)(unsigned long long)(unsigned int)tFrame1.tLocal4.a04[4].n02;
        tFrame1.pLocal15 = &((char*)pArg3)[(unsigned int)tFrame1.tLocal4.a04[4].n00];
        String_000000014005D040(&tFrame1.tLocal6, sub_00000001403840C0(&tFrame1.tLocal16, tFrame1.pLocal15, tFrame1.pLocal14, tFrame1.pLocal12));
        FreeBuffer(*(Buffer*)(&tFrame1.tLocal16));
    }
    sub_00000001451A2EC0(&tFrame1.tLocal5, 47);
    unsigned char nLocal18;
    tFrame1.pLocal17 = Allocator_143E5C680(&nLocal18);
    tFrame1.pLocal19 = sub_0000000145A3E7E0(pArg2->n14 >> 16 & 255);
    String_143E5C680(&tFrame1.tLocal20, tFrame1.pLocal19, (unsigned long long)tFrame1.pLocal17);
    int nLocal2 = sub_000000014519A210((Object_14519A210_1*)tFrame1.pLocal3, &tFrame1.tLocal20, &tFrame1.tLocal5, &tFrame1.tLocal6) ? 0 : -1;
    FreeBuffer(*(Buffer*)(&tFrame1.tLocal20));
    FreeBuffer(*(Buffer*)(&tFrame1.tLocal6));
    FreeBuffer(*(Buffer*)(&tFrame1.tLocal5));
    return nLocal2;
}
