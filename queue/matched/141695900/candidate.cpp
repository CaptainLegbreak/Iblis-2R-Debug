// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140384160;
struct Object_141695900;
struct Object_141695900_1;
struct Object_141695900_2;
struct Object_141695900_3;
struct Object_141695900_4;
struct Object_141695900
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                  // 0x50
    char _unk0x51[0xF];
    unsigned char n60;                  // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                  // 0x70
    char _unk0x71[0xF];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x7];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x97];
    int n120;                           // 0x120
    char _unk0x124[0x1B4];
    unsigned char n2D8;                 // 0x2D8
    unsigned char n2D9;                 // 0x2D9
    char _unk0x2DA[0x2];
    int n2DC;                           // 0x2DC
    int n2E0;                           // 0x2E0
};
struct Object_141695900_1
{
    long long _unk0x00[2];
};
struct Object_141695900_2
{
    long long _unk0x00[75];
};
struct Object_141695900_3
{
    void* _unk0x00[2];
};
struct Object_141695900_4
{
    long long _unk0x00[5];
};

extern char g_000000014ABD0258[];   // 0x000000014ABD0258
extern char g_000000014ABD0268[];   // 0x000000014ABD0268
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_000000014041BE00(void*);   // 0x000000014041BE00
void* sub_00000001408F06E0(void*, void*);   // 0x00000001408F06E0
void* StrGetStringByKey(void*);   // 0x0000000140F44630
void* sub_000000014144B080(void*, void*, void*);   // 0x000000014144B080
bool GetRenderingToHD();   // 0x000000014158F0B0
void sub_00000001416967F0(void*);   // 0x00000001416967F0
bool sub_00000001416D3C60(Object_141695900_1);   // 0x00000001416D3C60
// iblis: differs a struct is passed by value
Object_141695900_1 sub_00000001416D5F80(int, int);   // 0x00000001416D5F80
// iblis: differs it hands back a struct

// 0x0000000141695900
void* sub_0000000141695900(Object_141695900* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = pArg1;
    unsigned char nLocal2;
    String_143E5C680(pLocal1, pArg2, (unsigned long long)Allocator_143E5C680(&nLocal2));
    void* pLocal3 = &pArg1->n28;
    unsigned char nLocal4;
    String_143E5C680(pLocal3, pArg5, (unsigned long long)Allocator_143E5C680(&nLocal4));
    *(Object_141695900_1*)(&pArg1->n50) = *(Object_141695900_1*)pArg3;
    sub_000000014041BE00(&pArg1->n60);
    sub_000000014041BE00(&pArg1->n70);
    *(Object_141695900_2*)(&pArg1->n80) = *(Object_141695900_2*)pArg4;
    pArg1->n2DC = 0x7FFFFFFF;
    pArg1->n2E0 = 0x7FFFFFFF;
    *(Object_141695900_1*)(&pArg1->n88) = sub_00000001416D5F80(pArg1->n120, 5);
    if (!GetRenderingToHD() && sub_0000000140363840(&pArg1->n00) > (void*)0 && sub_0000000140363840(&pArg1->n28) > (void*)0)
    {
        Object_141695900_3 tLocal6;
        void* pLocal5 = &tLocal6;
        Object_141695900_4 tLocal7;
        String_000000014005D040(&pArg1->n00, sub_00000001408F06E0(sub_000000014144B080(&tLocal7, &pArg1->n28, StrGetStringByKey(from_c_str((Object_140384160*)pLocal5, (void*)"newline"))), &pArg1->n00));
        FreeBuffer(*(Buffer*)(&tLocal7));
    }
    sub_00000001416967F0(pArg1);
    pArg1->n2D9 = (unsigned char)sub_00000001416D3C60(*(Object_141695900_1*)g_000000014ABD0268);
    pArg1->n2D8 = (unsigned char)sub_00000001416D3C60(*(Object_141695900_1*)g_000000014ABD0258);
    return pArg1;
}
