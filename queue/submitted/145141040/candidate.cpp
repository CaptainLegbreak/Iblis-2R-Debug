// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145141040;
struct Object_145141040_1;
struct Object_145141040_2;
struct Object_145141040_3;
struct Object_145141040_4;
struct Object_145141040
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x1F];
    int n48;                            // 0x48
    int n4C;                            // 0x4C
};
struct Object_145141040_1
{
    void* _unk0x00[3];
};
struct Object_145141040_2
{
    void* _unk0x00[3];
};
struct Object_145141040_3
{
    void* _unk0x00[5];
};
struct Object_145141040_4
{
    long long _unk0x00[5];
};

struct Left_145141040_1403BD140 { void* p; };
struct Right_145141040_1403BD140 { void* p; };
void* operator<<(Left_145141040_1403BD140&, Right_145141040_1403BD140&);   // 0x00000001403BD140
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000140477330(void*);   // 0x0000000140477330
bool sub_00000001404777B0(void*, void*);   // 0x00000001404777B0
void* sub_0000000140477C50(void*);   // 0x0000000140477C50
void* sub_0000000140477F60(void*);   // 0x0000000140477F60
void* sub_000000014047D8D0(void*, void*);   // 0x000000014047D8D0
void* sub_000000014047E290(void*, void*);   // 0x000000014047E290
void* sub_0000000144A359F0(void*, int);   // 0x0000000144A359F0
void* sub_0000000145039AC0(void*, void*);   // 0x0000000145039AC0
void* sub_0000000145140F00(void*, int);   // 0x0000000145140F00
void sub_0000000145146A40(void*, void*);   // 0x0000000145146A40

// 0x0000000145141040
void* sub_0000000145141040(void* pArg1, Object_145141040* pArg2)
{
    void* pLocal1 = sub_0000000145039AC0(pArg1, (void*)"\nResult: ");
    int nLocal2 = pArg2->n4C;
    void* pLocal3 = sub_0000000145039AC0(sub_0000000145140F00(pLocal1, nLocal2), (void*)"\nStatus: ");
    int nLocal4 = pArg2->n48;
    sub_0000000145039AC0(sub_0000000144A359F0(pLocal3, nLocal4), (void*)"\nHeaders: ");
    void* pLocal5 = &pArg2->n28;
    Object_145141040_1 tLocal6;
    sub_000000014047D8D0(pLocal5, &tLocal6);
    Object_145141040_2 tLocal7;
    sub_000000014047E290(pLocal5, &tLocal7);
    for (; sub_00000001404777B0(&tLocal6, &tLocal7); sub_0000000140477F60(&tLocal6))
    {
        Object_145141040_3 tLocal8;
        sub_0000000145146A40(&tLocal8, sub_0000000140477C50(&tLocal6));
        Object_145141040_4 tLocal9;
        (*(Left_145141040_1403BD140*)(sub_0000000145039AC0((*(Left_145141040_1403BD140*)(sub_0000000145039AC0(pArg1, (void*)"\n  ")) << *(Right_145141040_1403BD140*)(&tLocal8)), (void*)": ")) << *(Right_145141040_1403BD140*)(&tLocal9));
        sub_0000000140477330(&tLocal8);
    }
    return sub_0000000145039AC0((*(Left_145141040_1403BD140*)(sub_0000000145039AC0(pArg1, (void*)"\nBody: ")) << *(Right_145141040_1403BD140*)(&pArg2->n00)), (void*)"\n");
}
