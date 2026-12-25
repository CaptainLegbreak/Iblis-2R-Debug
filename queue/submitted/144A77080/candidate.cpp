// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403363A0;
struct Object_143E2D030;
struct Object_144A28380;
struct Object_144A7EDB0;
struct Object_144A77080;
struct Object_144A77080_1;
struct Object_144A77080_2;
struct Object_144A77080_3;
struct Object_144A77080_4;
struct Object_144A77080_5;
struct Object_144A77080_6;
struct Object_144A7EDB0
{
    Object_144A7EDB0(void*&&, Object_144A77080_5*&&, void*, void*, void*, void*);   // 0x0000000144A7EDB0
    Object_144A7EDB0(const Object_144A7EDB0&);
    void* _unk0x00[10];
};
struct Object_144A77080
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    char _unk0x2C[0x7C];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x17];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0xF];
};
struct Object_144A77080_1
{
    long long _unk0x00[6];
};
struct Object_144A77080_2
{
    long long _unk0x00[5];
};
struct Object_144A77080_3
{
    long long _unk0x00[5];
};
struct Object_144A77080_4
{
    long long _unk0x00[5];
};
struct Object_144A77080_5
{
    char _unk0x00[0x120];
    unsigned char n120;                 // 0x120
    char _unk0x121[0x87];
    unsigned char n1A8;                 // 0x1A8
};
struct Object_144A77080_6
{
    void* _unk0x00[4];
};

extern char g_000000014906323F[];   // 0x000000014906323F
extern char g_00000001490632BF[];   // 0x00000001490632BF
extern char g_00000001490632E3[];   // 0x00000001490632E3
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
void sub_0000000144A78070(void*, int, void*, void*, void*);   // 0x0000000144A78070
void sub_0000000144A7A2B0(void*, Object_144A7EDB0);   // 0x0000000144A7A2B0
// iblis: differs an object is passed by value
void* sub_0000000144B01E10(void*, void*);   // 0x0000000144B01E10

// 0x0000000144A77080
void sub_0000000144A77080(Object_144A77080_5* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_144A77080 tLocal1;
    sub_0000000144A28380((Object_144A28380*)(&tLocal1));
    tLocal1.nC0 = 0;
    tLocal1.n28 = 2;
    Object_144A77080_1 tLocal2;
    sub_00000001403363A0((Object_1403363A0*)(&tLocal1.nA8), sub_000000014037A820((void*)"Accept-Language: ", sub_0000000144B01E10(&tLocal2, pArg3)));
    FreeBuffer(*(Buffer*)(&tLocal2));
    unsigned char nLocal4;
    Object_144A77080_2 tLocal3;
    String_143E5C680(&tLocal3, (void const*)"Accept: application/json;charset=utf-8", (unsigned long long)Allocator_143E5C680(&nLocal4));
    sub_00000001403363A0((Object_1403363A0*)(&tLocal1.nA8), &tLocal3);
    FreeBuffer(*(Buffer*)(&tLocal3));
    unsigned char nLocal6;
    Object_144A77080_3 tLocal5;
    String_143E5C680(&tLocal5, (void const*)"User-Agent: Mozilla/4.0", (unsigned long long)Allocator_143E5C680(&nLocal6));
    sub_00000001403363A0((Object_1403363A0*)(&tLocal1.nA8), &tLocal5);
    FreeBuffer(*(Buffer*)(&tLocal5));
    Object_144A77080_4 tLocal7;
    sub_0000000144A7A2B0(&tLocal7, Object_144A7EDB0((void*)((void*)sub_0000000144A78070), +pArg1, g_000000014906323F, g_00000001490632BF, g_00000001490632E3, pArg4));
    int nLocal8 = sub_0000000144A28540(pArg2, &tLocal1, &pArg1->n120, &tLocal7);
    sub_0000000143E2CCA0(&tLocal7);
    void* pLocal9 = &pArg1->n1A8;
    Object_144A77080_6 tLocal10;
    Insert(pLocal9, &tLocal10, &nLocal8);
    sub_0000000143E2D030((Object_143E2D030*)(&tLocal1));
    FreeBuffer(*(Buffer*)pArg3);
}
