// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_143CC2F30;
struct Object_143CC3240;
struct Object_143DDDD40;
struct Object_143DE0010;
struct Object_143DE08C0;
struct Object_143DDF750;
struct Object_143DDF750_1;
struct Object_143DDF750_2;
struct Object_143DDF750_3;
struct Object_143DDF750_4;
struct Object_143DDF750_5;
struct Object_143DDF750_6;
struct Object_143DDF750_7;
struct Object_143DDF750_8;
struct Object_143DDF750_9;
struct Object_143DDF750_10;
struct Object_143DDF750_11;
struct Object_143DDF750
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0x27];
    unsigned char n40;                  // 0x40
    unsigned char n41;                  // 0x41
    unsigned char n42;                  // 0x42
    unsigned char n43;                  // 0x43
    char _unk0x44[0x4];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x57];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x57];
    unsigned char nF8;                  // 0xF8
};
struct alignas(8) Object_143DDF750_1
{
    void* _unk0x00[11];
};
struct alignas(8) Object_143DDF750_2
{
    void* _unk0x00[11];
};
struct alignas(8) Object_143DDF750_3
{
    long long _unk0x00[5];
};
struct alignas(8) Object_143DDF750_4
{
    long long _unk0x00[5];
};
struct alignas(8) Object_143DDF750_5
{
    long long _unk0x00[5];
};
struct alignas(8) Object_143DDF750_6
{
    long long _unk0x00[5];
};
struct alignas(8) Object_143DDF750_7
{
    void* _unk0x00[2];
};
struct alignas(8) Object_143DDF750_8
{
    void* _unk0x00[11];
};
struct alignas(8) Object_143DDF750_9
{
    void* _unk0x00[11];
};
struct Object_143DDF750_10
{
    long long _unk0x00[5];
};
struct Object_143DDF750_11
{
    long long _unk0x00[5];
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140384050(void*, void*, void*);   // 0x0000000140384050
void* sub_0000000140867C30(void*, void*);   // 0x0000000140867C30
void* sub_0000000140FB5880(void*);   // 0x0000000140FB5880
bool sub_0000000143CC2F30(Object_143CC2F30*);   // 0x0000000143CC2F30
void* sub_0000000143CC3240(Object_143CC3240*);   // 0x0000000143CC3240
void sub_0000000143DDDD40(Object_143DDDD40*, void*, void*, void*, unsigned short, void*, int, void*, unsigned char, void*, int, int, void*, void*, void*, void*, unsigned char, unsigned char, unsigned char, unsigned char, int, unsigned char);   // 0x0000000143DDDD40
void* sub_0000000143DDF370(void*, void*, void*);   // 0x0000000143DDF370
int sub_0000000143DE0010(Object_143DE0010*);   // 0x0000000143DE0010
// iblis: differs the caller takes 4 bytes
bool sub_0000000143DE0740(void*);   // 0x0000000143DE0740
int sub_0000000143DE07E0(void*);   // 0x0000000143DE07E0
int sub_0000000143DE0800(void*);   // 0x0000000143DE0800
int sub_0000000143DE0820(void*);   // 0x0000000143DE0820
void* sub_0000000143DE0840(void*);   // 0x0000000143DE0840
unsigned short sub_0000000143DE0860(void*);   // 0x0000000143DE0860
void* sub_0000000143DE0880(void*);   // 0x0000000143DE0880
void* sub_0000000143DE08A0(void*);   // 0x0000000143DE08A0
bool sub_0000000143DE08C0(Object_143DE08C0*);   // 0x0000000143DE08C0
void* sub_0000000143DE08E0(void*);   // 0x0000000143DE08E0
int sub_0000000143DE0900(void*);   // 0x0000000143DE0900
bool sub_0000000143DE0EF0(void*);   // 0x0000000143DE0EF0

// 0x0000000143DDF750
void sub_0000000143DDF750(Object_143DDF750* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000143DE0740(&pArg1->n00))
    {
        return;
    }
    if (!sub_0000000143CC2F30((Object_143CC2F30*)(&pArg2)))
    {
        void* pLocal1 = pArg1->p10;
        int nLocal2 = sub_0000000143DE0900(pArg3);
        Object_143DDF750_1 tLocal4;
        void* pLocal3 = &tLocal4;
        unsigned char nLocal6;
        void* pLocal5 = sub_0000000140384050(pLocal3, gszEmptyAssertText, Allocator_143E5C680(&nLocal6));
        Object_143DDF750_2 tLocal8;
        void* pLocal7 = &tLocal8;
        unsigned char nLocal10;
        void* pLocal9 = sub_0000000140384050(pLocal7, gszEmptyAssertText, Allocator_143E5C680(&nLocal10));
        void* pLocal12;
        void* pLocal11 = &pLocal12;
        void* pLocal13 = sub_0000000140FB5880(pLocal11);
        unsigned char nLocal15;
        Object_143DDF750_3 tLocal14;
        String_143E5C680(&tLocal14, gszEmptyAssertText, (unsigned long long)Allocator_143E5C680(&nLocal15));
        Object_143DDF750_4 tLocal17;
        void* pLocal16 = InlineString16(&tLocal17);
        unsigned char nLocal19;
        Object_143DDF750_5 tLocal18;
        String_143E5C680(&tLocal18, gszEmptyAssertText, (unsigned long long)Allocator_143E5C680(&nLocal19));
        unsigned char nLocal21;
        Object_143DDF750_6 tLocal20;
        String_143E5C680(&tLocal20, gszEmptyAssertText, (unsigned long long)Allocator_143E5C680(&nLocal21));
        void* pLocal22 = sub_0000000143CC3240((Object_143CC3240*)(&pArg2));
        sub_0000000143DDDD40((Object_143DDDD40*)pLocal1, pLocal22, &tLocal20, &tLocal18, 0, pLocal16, 0, gszEmptyAssertText, 0, &tLocal14, 0, 0, pLocal13, pLocal9, pLocal5, gszEmptyAssertText, 0, 0, 0, 0, nLocal2, 0);
        FreeBuffer(*(Buffer*)(&tLocal20));
        FreeBuffer(*(Buffer*)(&tLocal18));
        FreeBuffer(*(Buffer*)(&tLocal17));
        FreeBuffer(*(Buffer*)(&tLocal14));
        return;
    }
    Object_143DDF750_7 tLocal24;
    int nLocal23 = sub_0000000143DE0010((Object_143DE0010*)sub_0000000143DDF370(&tLocal24, pArg3, &pArg1->n43));
    void* pLocal25 = pArg1->p10;
    unsigned char nLocal26 = pArg1->nF8;
    int nLocal27 = sub_0000000143DE0900(pArg3);
    unsigned char nLocal28 = (unsigned char)sub_0000000143DE08C0((Object_143DE08C0*)pArg3);
    unsigned char nLocal29 = pArg1->n42;
    unsigned char nLocal30 = pArg1->n41;
    unsigned char nLocal31 = pArg1->n40;
    void* pLocal32 = c_str(sub_0000000143DE08E0(pArg3));
    Object_143DDF750_8 tLocal34;
    void* pLocal33 = &tLocal34;
    unsigned char nLocal36;
    void* pLocal35 = Allocator_143E5C680(&nLocal36);
    void* pLocal37 = c_str(&pArg1->nA0);
    void* pLocal38 = sub_0000000140384050(pLocal33, pLocal37, pLocal35);
    Object_143DDF750_9 tLocal40;
    void* pLocal39 = &tLocal40;
    unsigned char nLocal42;
    void* pLocal41 = Allocator_143E5C680(&nLocal42);
    void* pLocal43 = c_str(&pArg1->n48);
    void* pLocal44 = sub_0000000140384050(pLocal39, pLocal43, pLocal41);
    void* pLocal46;
    void* pLocal45 = &pLocal46;
    int nLocal47 = sub_0000000143DE0820(pArg3);
    void* pLocal48 = sub_0000000140867C30(pLocal45, &nLocal47);
    int nLocal49 = sub_0000000143DE07E0(pArg3);
    unsigned char nLocal51;
    void* pLocal50 = Allocator_143E5C680(&nLocal51);
    void* pLocal52 = c_str(&pArg1->n18);
    Object_143DDF750_10 tLocal53;
    String_143E5C680(&tLocal53, pLocal52, (unsigned long long)pLocal50);
    unsigned char nLocal54 = (unsigned char)sub_0000000143DE0EF0(pArg3);
    void* pLocal55 = c_str(sub_0000000143DE08A0(pArg3));
    int nLocal56 = sub_0000000143DE0800(pArg3);
    void* pLocal57 = sub_0000000143DE0880(pArg3);
    unsigned short nLocal58 = sub_0000000143DE0860(pArg3);
    void* pLocal59 = sub_0000000143DE0840(pArg3);
    Object_143DDF750_11 tLocal60;
    unsigned char nLocal61;
    String_143E5C680(&tLocal60, gszEmptyAssertText, (unsigned long long)Allocator_143E5C680(&nLocal61));
    sub_0000000143DDDD40((Object_143DDDD40*)pLocal25, 0, &tLocal60, pLocal59, nLocal58, pLocal57, nLocal56, pLocal55, nLocal54, &tLocal53, nLocal49, nLocal23, pLocal48, pLocal44, pLocal38, pLocal32, nLocal31, nLocal30, nLocal29, nLocal28, nLocal27, nLocal26);
    FreeBuffer(*(Buffer*)(&tLocal60));
    FreeBuffer(*(Buffer*)(&tLocal53));
}
