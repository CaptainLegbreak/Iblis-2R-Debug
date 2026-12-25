// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_144A7E890;
struct Object_144A76EF0;
struct Object_144A76EF0_1;
struct Object_144A76EF0_2;
struct Object_144A76EF0_3;
struct Object_144A76EF0_4;
struct Object_144A7E890
{
    Object_144A7E890(void*&&, Object_144A76EF0*&&, void*, void*, void*);   // 0x0000000144A7E890
    Object_144A7E890(const Object_144A7E890&);
    void* _unk0x00[9];
};
struct Object_144A76EF0
{
    char _unk0x00[0x118];
    int n118;                           // 0x118
    unsigned char n11C;                 // 0x11C
};
struct Object_144A76EF0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
};
struct Object_144A76EF0_2
{
    long long _unk0x00[5];
};
struct Object_144A76EF0_3
{
    long long _unk0x00[4];
};
struct Object_144A76EF0_4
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
void sub_0000000144A77E30(void*, void*, void*, void*);   // 0x0000000144A77E30
void sub_0000000144A79A20(void*, Object_144A7E890);   // 0x0000000144A79A20
// iblis: differs an object is passed by value
void sub_0000000144A82BD0(void*);   // 0x0000000144A82BD0
void sub_0000000144A83630(void*, void*, void*);   // 0x0000000144A83630
void sub_0000000144A86DA0(void*, int);   // 0x0000000144A86DA0
void* sub_0000000144AB6B90(void*, int);   // 0x0000000144AB6B90
void sub_0000000144C7D0F0(void*);   // 0x0000000144C7D0F0
void sub_0000000144C7D140(void*);   // 0x0000000144C7D140
void sub_0000000144E79DC0(int, void*, void*, void*);   // 0x0000000144E79DC0

// 0x0000000144A76EF0
void sub_0000000144A76EF0(Object_144A76EF0* pArg1, int nArg2, void* pArg3)
{
    if (!pArg1->n11C)
    {
        Object_144A76EF0_1 tLocal1;
        sub_0000000144AB6B90(&tLocal1, 3);
        sub_0000000140387B90((LootFilterString*)(&tLocal1.n08), (void*)"GenerateWebCredentials not available for authentication v2, use GenerateAuthToken.");
        Object_144A76EF0_2 tLocal2;
        sub_0000000144A83630(pArg3, &tLocal1, InlineString16(&tLocal2));
        FreeBuffer(*(Buffer*)(&tLocal2));
        ((Inner2_141321170*)(&tLocal1))->Inner2_141321170::~Inner2_141321170();
        return;
    }
    Object_144A76EF0_3 tLocal3;
    sub_0000000144C7D0F0(&tLocal3);
    sub_0000000144A86DA0(&tLocal3, nArg2);
    Object_144A76EF0_4 tLocal4;
    sub_0000000144A79A20(&tLocal4, Object_144A7E890((void*)((void*)sub_0000000144A77E30), +pArg1, g_000000014906323F, g_00000001490632BF, pArg3));
    sub_0000000144E79DC0(pArg1->n118, &tLocal3, &tLocal4, 0);
    sub_0000000144A82BD0(&tLocal4);
    sub_0000000144C7D140(&tLocal3);
}
