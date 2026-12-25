// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_144A7E7C0;
struct Object_144A76D50;
struct Object_144A76D50_1;
struct Object_144A76D50_2;
struct Object_144A76D50_3;
struct Object_144A76D50_4;
struct Object_144A7E7C0
{
    Object_144A7E7C0(void*&&, Object_144A76D50*&&, void*, void*, void*);   // 0x0000000144A7E7C0
    Object_144A7E7C0(const Object_144A7E7C0&);
    void* _unk0x00[9];
};
struct Object_144A76D50
{
    char _unk0x00[0x118];
    int n118;                           // 0x118
    unsigned char n11C;                 // 0x11C
};
struct Object_144A76D50_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
};
struct Object_144A76D50_2
{
    long long _unk0x00[5];
};
struct Object_144A76D50_3
{
    long long _unk0x00[4];
};
struct Object_144A76D50_4
{
    long long _unk0x00[5];
};

struct Inner2_141321170
{
    ~Inner2_141321170();   // 0x00000001449D46B0
    void* _unk0x00[1];
};
extern char g_000000014906323F[];   // 0x000000014906323F
extern char g_00000001490632BF[];   // 0x00000001490632BF
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void sub_0000000144A77D50(void*, void*, void*, void*);   // 0x0000000144A77D50
void sub_0000000144A79900(void*, Object_144A7E7C0);   // 0x0000000144A79900
// iblis: differs an object is passed by value
void sub_0000000144A82BA0(void*);   // 0x0000000144A82BA0
void sub_0000000144A83630(void*, void*, void*);   // 0x0000000144A83630
void sub_0000000144A86F40(void*, int);   // 0x0000000144A86F40
void* sub_0000000144AB6B90(void*, int);   // 0x0000000144AB6B90
void sub_0000000144E726B0(void*);   // 0x0000000144E726B0
void sub_0000000144E72700(void*);   // 0x0000000144E72700
void sub_0000000144E75900(int, void*, void*, void*);   // 0x0000000144E75900

// 0x0000000144A76D50
void sub_0000000144A76D50(Object_144A76D50* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    if (pArg1->n11C)
    {
        Object_144A76D50_1 tLocal1;
        sub_0000000144AB6B90(&tLocal1, 3);
        sub_0000000140387B90((LootFilterString*)(&tLocal1.n08), (void*)"GenerateAuthToken not available for authentication v1, use GenerateWebCredentials.");
        Object_144A76D50_2 tLocal2;
        sub_0000000144A83630(pArg4, &tLocal1, InlineString16(&tLocal2));
        FreeBuffer(*(Buffer*)(&tLocal2));
        ((Inner2_141321170*)(&tLocal1))->Inner2_141321170::~Inner2_141321170();
        return;
    }
    Object_144A76D50_3 tLocal3;
    sub_0000000144E726B0(&tLocal3);
    sub_0000000144A86F40(&tLocal3, nArg3);
    Object_144A76D50_4 tLocal4;
    sub_0000000144A79900(&tLocal4, Object_144A7E7C0((void*)((void*)sub_0000000144A77D50), +pArg1, g_000000014906323F, g_00000001490632BF, pArg4));
    sub_0000000144E75900(pArg1->n118, pArg2, &tLocal3, &tLocal4);
    sub_0000000144A82BA0(&tLocal4);
    sub_0000000144E72700(&tLocal3);
}
