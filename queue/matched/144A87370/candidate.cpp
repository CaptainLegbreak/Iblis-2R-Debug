// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403363A0;
struct Object_143E2D030;
struct Object_144A28380;
struct Object_144A87370;
struct Object_144A87370_1;
struct Object_144A87370
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0x1F];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x4F];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x27];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x27];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0x27];
    unsigned char n100;                 // 0x100
    char _unk0x101[0x2F];
    unsigned char n130;                 // 0x130
    char _unk0x131[0x27];
    int n158;                           // 0x158
    char _unk0x15C[0x7C];
    unsigned char n1D8;                 // 0x1D8
    char _unk0x1D9[0x17];
    unsigned char n1F0;                 // 0x1F0
    char _unk0x1F1[0xF];
};
struct Object_144A87370_1
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x1EF];
    unsigned char n240;                 // 0x240
    char _unk0x241[0x67];
    unsigned char n2A8;                 // 0x2A8
};

extern char g_0000000149068D67[];   // 0x0000000149068D67
extern char g_0000000149068D7E[];   // 0x0000000149068D7E
extern char g_0000000149068D7F[];   // 0x0000000149068D7F
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001403363A0(Object_1403363A0*, void*);   // 0x00000001403363A0
void* sub_000000014037A820(void*, void*);   // 0x000000014037A820
void* Insert(void*, void*, void*);   // 0x0000000140644300
void sub_0000000143E2CCA0(void*);   // 0x0000000143E2CCA0
void sub_0000000143E2D030(Object_143E2D030*);   // 0x0000000143E2D030
void* sub_0000000144A28380(Object_144A28380*);   // 0x0000000144A28380
int sub_0000000144A28540(void*, void*, void*, void*);   // 0x0000000144A28540
void sub_0000000144A88450(void*, int, void*, void*, void*);   // 0x0000000144A88450
void sub_0000000144A8C4F0(void*, void*);   // 0x0000000144A8C4F0
void* sub_0000000144A96060(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000144A96060
void* sub_0000000144B01E10(void*, void*);   // 0x0000000144B01E10

// 0x0000000144A87370
void sub_0000000144A87370(Object_144A87370_1* pArg1, void* pArg2, void* pArg3)
{
    Object_144A87370 tLocal1;
    sub_0000000144A28380((Object_144A28380*)(&tLocal1.n130));
    tLocal1.n1F0 = 1;
    tLocal1.n158 = 0;
    sub_00000001403363A0((Object_1403363A0*)(&tLocal1.n1D8), sub_000000014037A820((void*)"Accept-Language: ", sub_0000000144B01E10(&tLocal1.n100, &pArg1->n240)));
    FreeBuffer(*(Buffer*)(&tLocal1.n100));
    unsigned char nLocal2;
    String_143E5C680(&tLocal1.n88, (void const*)"Accept: application/json;charset=UTF-8", (unsigned long long)Allocator_143E5C680(&nLocal2));
    sub_00000001403363A0((Object_1403363A0*)(&tLocal1.n1D8), &tLocal1.n88);
    FreeBuffer(*(Buffer*)(&tLocal1.n88));
    unsigned char nLocal3;
    String_143E5C680(&tLocal1.nB0, (void const*)"User-Agent: Mozilla/4.0", (unsigned long long)Allocator_143E5C680(&nLocal3));
    sub_00000001403363A0((Object_1403363A0*)(&tLocal1.n1D8), &tLocal1.nB0);
    FreeBuffer(*(Buffer*)(&tLocal1.nB0));
    tLocal1.p08 = &tLocal1.n38;
    void* pLocal4 = pArg1;
    tLocal1.p00 = (void*)sub_0000000144A88450;
    sub_0000000144A8C4F0(&tLocal1.nD8, sub_0000000144A96060(tLocal1.p08, &tLocal1, &pLocal4, g_0000000149068D67, g_0000000149068D7E, g_0000000149068D7F, pArg3));
    int nLocal5 = sub_0000000144A28540(pArg2, &tLocal1.n130, &pArg1->n50, &tLocal1.nD8);
    sub_0000000143E2CCA0(&tLocal1.nD8);
    tLocal1.p10 = &pArg1->n2A8;
    Insert(tLocal1.p10, &tLocal1.n18, &nLocal5);
    sub_0000000143E2D030((Object_143E2D030*)(&tLocal1.n130));
}
