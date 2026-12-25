// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403359D0;
struct Object_140335D30;
struct Object_140336000;
struct Object_1403B7CA0;
struct Object_1403B7CA0_1;
struct Bits64_0_63 { unsigned long long b : 63; };
struct Object_1403B7CA0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned long long n10;             // 0x10
};
struct Object_1403B7CA0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};

bool sub_0000000140334F40(void*, void*);   // 0x0000000140334F40
void sub_00000001403359D0(Object_1403359D0*);   // 0x00000001403359D0
void sub_0000000140335D30(Object_140335D30*);   // 0x0000000140335D30
void sub_0000000140335FB0(void*, void*);   // 0x0000000140335FB0
void* sub_00000001403620E0(Object_140336000*, long long, void*);   // 0x00000001403620E0

// 0x00000001403B7CA0
void sub_00000001403B7CA0(Object_1403B7CA0_1* pArg1, Object_1403B7CA0* pArg2)
{
    if (sub_0000000140334F40(pArg1, pArg2) || pArg2->n10 >> 63 & 1)
    {
        sub_00000001403620E0((Object_140336000*)pArg1, (long long)pArg2->p00, pArg2->p08);
        return;
    }
    sub_00000001403359D0((Object_1403359D0*)pArg1);
    sub_0000000140335FB0(pArg1, pArg2->p00);
    pArg1->p08 = pArg2->p08;
    ((Bits64_0_63*)&pArg1->p10)->b = pArg2->n10 & 0x7FFFFFFFFFFFFFFFLL;
    sub_0000000140335D30((Object_140335D30*)pArg2);
}
