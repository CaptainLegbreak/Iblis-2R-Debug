// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_143180690;
struct Object_143180710;
struct Object_143180780;
struct Object_14317F3C0;
struct Object_14317F3C0_1;
struct Object_14317F3C0_2;
struct Object_14317F3C0_3;
struct Object_14317F3C0_4;
struct Object_14317F3C0_5;
struct Object_14317F3C0_6;
struct Object_14317F3C0_7;
struct Object_14317F3C0_8;
struct Object_14317F3C0_9;
struct Object_14317F3C0_10;
struct Object_14317F3C0_11;
struct Object_14317F3C0_11;
struct Object_14317F3C0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x27];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x27];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x27];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0x27];
    unsigned char n100;                 // 0x100
    char _unk0x101[0x27];
    unsigned char n128;                 // 0x128
    char _unk0x129[0x27];
    unsigned char n150;                 // 0x150
    char _unk0x151[0x27];
    unsigned char n178;                 // 0x178
    char _unk0x179[0x27];
    unsigned char n1A0;                 // 0x1A0
    char _unk0x1A1[0x27];
    unsigned char n1C8;                 // 0x1C8
    char _unk0x1C9[0x27];
    unsigned char n1F0;                 // 0x1F0
    char _unk0x1F1[0x5F];
    unsigned char n250;                 // 0x250
    char _unk0x251[0x5F];
    unsigned char n2B0;                 // 0x2B0
    char _unk0x2B1[0x5F];
    unsigned char n310;                 // 0x310
    char _unk0x311[0x5F];
    unsigned char n370;                 // 0x370
    char _unk0x371[0x5F];
    unsigned char n3D0;                 // 0x3D0
    char _unk0x3D1[0x5F];
    unsigned char n430;                 // 0x430
    char _unk0x431[0x5F];
    unsigned char n490;                 // 0x490
    char _unk0x491[0x5F];
    unsigned char n4F0;                 // 0x4F0
    char _unk0x4F1[0x5F];
    unsigned char n550;                 // 0x550
    char _unk0x551[0x5F];
    unsigned char n5B0;                 // 0x5B0
    char _unk0x5B1[0x5F];
    unsigned char n610;                 // 0x610
    char _unk0x611[0x6F];
};
struct Object_14317F3C0_1
{
    int n00;                            // 0x00
};
struct Object_14317F3C0_2
{
    int n00;                            // 0x00
};
struct Object_14317F3C0_3
{
    int n00;                            // 0x00
};
struct Object_14317F3C0_4
{
    int n00;                            // 0x00
};
struct Object_14317F3C0_5
{
    int n00;                            // 0x00
};
struct Object_14317F3C0_6
{
    int n00;                            // 0x00
};
struct Object_14317F3C0_7
{
    int n00;                            // 0x00
};
struct Object_14317F3C0_8
{
    int n00;                            // 0x00
};
struct Object_14317F3C0_9
{
    int n00;                            // 0x00
};
struct Object_14317F3C0_10
{
    int n00;                            // 0x00
};
struct Object_14317F3C0_11
{
    void* _unk0x00[2];
};

extern char g_0000000149D2C4F0[];   // 0x0000000149D2C4F0
extern char g_000000014B078D48[];   // 0x000000014B078D48
extern char g_000000014B078D70[];   // 0x000000014B078D70
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
void* sub_0000000143166160(void*);   // 0x0000000143166160
void* sub_00000001431661E0(void*);   // 0x00000001431661E0
void* sub_00000001431662A0(void*);   // 0x00000001431662A0
void* sub_0000000143166360(void*);   // 0x0000000143166360
void* sub_0000000143166440(void*);   // 0x0000000143166440
void* sub_0000000143166560(void*);   // 0x0000000143166560
void* sub_00000001431665A0(void*);   // 0x00000001431665A0
void* sub_00000001431804E0(void*, void*, void*);   // 0x00000001431804E0
void* sub_0000000143180690(Object_143180690*, void*);   // 0x0000000143180690
void* sub_0000000143180710(Object_143180710*, void*, int, void*, unsigned char);   // 0x0000000143180710
void* sub_0000000143180780(Object_143180780*, void*, int, unsigned char);   // 0x0000000143180780
void sub_0000000143180820(void*);   // 0x0000000143180820
void sub_0000000143180890(void*, void*);   // 0x0000000143180890
void* sub_00000001446CF700(void*);   // 0x00000001446CF700
void* sub_00000001446CFE60(void*);   // 0x00000001446CFE60
void* sub_00000001446CFE80(void*);   // 0x00000001446CFE80

// 0x000000014317F3C0
void sub_000000014317F3C0()
{
    unsigned char nLocal2;
    Object_14317F3C0 tLocal1;
    String_143E5C680(&tLocal1.n1C8, (void const*)"Renderer Nodes", (unsigned long long)Allocator_143E5C680(&nLocal2));
    sub_0000000143180690((Object_143180690*)(&tLocal1.n1F0), &tLocal1.n1C8);
    int nLocal4;
    int nLocal3 = ((Object_14317F3C0_1*)sub_0000000143166160(&nLocal4))->n00;
    int nLocal5 = nLocal3;
    unsigned char nLocal6;
    String_143E5C680(&tLocal1.n1A0, (void const*)"Texture Base", (unsigned long long)Allocator_143E5C680(&nLocal6));
    sub_0000000143180710((Object_143180710*)(&tLocal1.n250), &tLocal1.n1A0, nLocal5, g_0000000149D2C4F0, 0);
    int nLocal8;
    int nLocal7 = ((Object_14317F3C0_2*)sub_00000001431661E0(&nLocal8))->n00;
    int nLocal9 = nLocal7;
    unsigned char nLocal10;
    String_143E5C680(&tLocal1.n178, (void const*)"Texture Blend", (unsigned long long)Allocator_143E5C680(&nLocal10));
    sub_0000000143180710((Object_143180710*)(&tLocal1.n2B0), &tLocal1.n178, nLocal9, g_0000000149D2C4F0, 0);
    int nLocal12;
    int nLocal11 = ((Object_14317F3C0_3*)sub_00000001431662A0(&nLocal12))->n00;
    int nLocal13 = nLocal11;
    unsigned char nLocal14;
    String_143E5C680(&tLocal1.n150, (void const*)"Blend Mask", (unsigned long long)Allocator_143E5C680(&nLocal14));
    sub_0000000143180710((Object_143180710*)(&tLocal1.n310), &tLocal1.n150, nLocal13, g_0000000149D2C4F0, 0);
    int nLocal16;
    int nLocal15 = ((Object_14317F3C0_4*)sub_0000000143166360(&nLocal16))->n00;
    int nLocal17 = nLocal15;
    unsigned char nLocal18;
    String_143E5C680(&tLocal1.n128, (void const*)"Alpha Mask", (unsigned long long)Allocator_143E5C680(&nLocal18));
    sub_0000000143180710((Object_143180710*)(&tLocal1.n370), &tLocal1.n128, nLocal17, g_0000000149D2C4F0, 0);
    int nLocal20;
    int nLocal19 = ((Object_14317F3C0_5*)sub_0000000143166440(&nLocal20))->n00;
    int nLocal21 = nLocal19;
    unsigned char nLocal22;
    String_143E5C680(&tLocal1.n100, (void const*)"UV Distortion", (unsigned long long)Allocator_143E5C680(&nLocal22));
    sub_0000000143180780((Object_143180780*)(&tLocal1.n3D0), &tLocal1.n100, nLocal21, 1);
    int nLocal24;
    int nLocal23 = ((Object_14317F3C0_6*)sub_00000001446CF700(&nLocal24))->n00;
    int nLocal25 = nLocal23;
    unsigned char nLocal26;
    String_143E5C680(&tLocal1.nD8, (void const*)"Alpha Remap", (unsigned long long)Allocator_143E5C680(&nLocal26));
    sub_0000000143180780((Object_143180780*)(&tLocal1.n430), &tLocal1.nD8, nLocal25, 1);
    int nLocal28;
    int nLocal27 = ((Object_14317F3C0_7*)sub_0000000143166560(&nLocal28))->n00;
    int nLocal29 = nLocal27;
    unsigned char nLocal30;
    String_143E5C680(&tLocal1.nB0, (void const*)"Dissolve", (unsigned long long)Allocator_143E5C680(&nLocal30));
    sub_0000000143180780((Object_143180780*)(&tLocal1.n490), &tLocal1.nB0, nLocal29, 1);
    int nLocal32;
    int nLocal31 = ((Object_14317F3C0_8*)sub_00000001431665A0(&nLocal32))->n00;
    int nLocal33 = nLocal31;
    unsigned char nLocal34;
    String_143E5C680(&tLocal1.n88, (void const*)"Gradient Remap", (unsigned long long)Allocator_143E5C680(&nLocal34));
    sub_0000000143180780((Object_143180780*)(&tLocal1.n4F0), &tLocal1.n88, nLocal33, 1);
    int nLocal36;
    int nLocal35 = ((Object_14317F3C0_9*)sub_00000001446CFE60(&nLocal36))->n00;
    int nLocal37 = nLocal35;
    unsigned char nLocal38;
    String_143E5C680(&tLocal1.n60, (void const*)"Lighting Off", (unsigned long long)Allocator_143E5C680(&nLocal38));
    sub_0000000143180780((Object_143180780*)(&tLocal1.n550), &tLocal1.n60, nLocal37, 0);
    int nLocal40;
    int nLocal39 = ((Object_14317F3C0_9*)sub_00000001446CFE60(&nLocal40))->n00;
    int nLocal41 = nLocal39;
    unsigned char nLocal42;
    String_143E5C680(&tLocal1.n38, (void const*)"Lighting On", (unsigned long long)Allocator_143E5C680(&nLocal42));
    sub_0000000143180780((Object_143180780*)(&tLocal1.n5B0), &tLocal1.n38, nLocal41, 1);
    int nLocal44;
    int nLocal43 = ((Object_14317F3C0_10*)sub_00000001446CFE80(&nLocal44))->n00;
    int nLocal45 = nLocal43;
    unsigned char nLocal46;
    String_143E5C680(&tLocal1.n10, (void const*)"Lighting Norm", (unsigned long long)Allocator_143E5C680(&nLocal46));
    sub_0000000143180710((Object_143180710*)(&tLocal1.n610), &tLocal1.n10, nLocal45, g_000000014B078D48, 0);
    Object_14317F3C0_11 tLocal47;
    tLocal47 = *(Object_14317F3C0_11*)sub_00000001431804E0(&tLocal1, &tLocal1.n1F0, (char*)(&tLocal1.n1F0) + 1152);
    sub_0000000143180890(g_000000014B078D70, &tLocal47);
    VectorDestructorIterator((long long)(&tLocal1.n1F0), 96, 12, (void(*)(void*))sub_0000000143180820);
    FreeBuffer(*(Buffer*)(&tLocal1.n10));
    FreeBuffer(*(Buffer*)(&tLocal1.n38));
    FreeBuffer(*(Buffer*)(&tLocal1.n60));
    FreeBuffer(*(Buffer*)(&tLocal1.n88));
    FreeBuffer(*(Buffer*)(&tLocal1.nB0));
    FreeBuffer(*(Buffer*)(&tLocal1.nD8));
    FreeBuffer(*(Buffer*)(&tLocal1.n100));
    FreeBuffer(*(Buffer*)(&tLocal1.n128));
    FreeBuffer(*(Buffer*)(&tLocal1.n150));
    FreeBuffer(*(Buffer*)(&tLocal1.n178));
    FreeBuffer(*(Buffer*)(&tLocal1.n1A0));
    FreeBuffer(*(Buffer*)(&tLocal1.n1C8));
}
