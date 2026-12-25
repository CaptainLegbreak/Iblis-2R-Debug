// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403363A0;
struct Object_143E2D030;
struct Object_144A28380;
struct Object_144A87850;
struct Object_144A87850_1;
struct Object_144A87850_2;
struct Object_144A87850_3;
struct Object_144A87850_4;
struct Object_144A87850_5;
struct Object_144A87850_6;
struct Object_144A87850_7;
struct Object_144A87850_8;
struct Object_144A87850_9;
struct Object_144A87850
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    char _unk0x2C[0x7C];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x17];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0xF];
};
struct Object_144A87850_1
{
    long long _unk0x00[5];
};
struct Object_144A87850_2
{
    long long _unk0x00[5];
};
struct Object_144A87850_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xAF];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0x167];
    unsigned char n240;                 // 0x240
    char _unk0x241[0x67];
    unsigned char n2A8;                 // 0x2A8
};
struct Object_144A87850_4
{
    long long _unk0x00[5];
};
struct Object_144A87850_5
{
    long long _unk0x00[5];
};
struct Object_144A87850_6
{
    long long _unk0x00[5];
};
struct Object_144A87850_7
{
    void* _unk0x00[10];
};
struct Object_144A87850_8
{
    long long _unk0x00[5];
};
struct Object_144A87850_9
{
    void* _unk0x00[4];
};

extern char g_0000000149068D67[];   // 0x0000000149068D67
extern char g_0000000149068D7E[];   // 0x0000000149068D7E
extern char g_0000000149068D7F[];   // 0x0000000149068D7F
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001403363A0(Object_1403363A0*, void*);   // 0x00000001403363A0
void* sub_000000014037A820(void*, void*);   // 0x000000014037A820
void* sub_0000000140583050(void*, void*);   // 0x0000000140583050
void* sub_0000000140583090(void*, void*, void*);   // 0x0000000140583090
void* Insert(void*, void*, void*);   // 0x0000000140644300
void* sub_00000001408F06E0(void*, void*);   // 0x00000001408F06E0
void sub_0000000143E2CCA0(void*);   // 0x0000000143E2CCA0
void sub_0000000143E2D030(Object_143E2D030*);   // 0x0000000143E2D030
void* sub_0000000144A28380(Object_144A28380*);   // 0x0000000144A28380
int sub_0000000144A28540(void*, void*, void*, void*);   // 0x0000000144A28540
void sub_0000000144A89F30(void*, int, void*, void*, void*);   // 0x0000000144A89F30
void sub_0000000144A8C3D0(void*, void*);   // 0x0000000144A8C3D0
void* sub_0000000144A95F60(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000144A95F60
void* sub_0000000144B01E10(void*, void*);   // 0x0000000144B01E10

// 0x0000000144A87850
void sub_0000000144A87850(Object_144A87850_3* pArg1, void* pArg2, unsigned char nArg3, void* pArg4)
{
    Object_144A87850 tLocal1;
    sub_0000000144A28380((Object_144A28380*)(&tLocal1));
    tLocal1.nC0 = 1;
    tLocal1.n28 = 0;
    Object_144A87850_1 tLocal2;
    unsigned char nLocal3;
    String_143E5C680(&tLocal2, (void const*)"Accept: application/json;charset=UTF-8", (unsigned long long)Allocator_143E5C680(&nLocal3));
    sub_00000001403363A0((Object_1403363A0*)(&tLocal1.nA8), &tLocal2);
    FreeBuffer(*(Buffer*)(&tLocal2));
    Object_144A87850_2 tLocal4;
    sub_00000001403363A0((Object_1403363A0*)(&tLocal1.nA8), sub_000000014037A820((void*)"Accept-Language: ", sub_0000000144B01E10(&tLocal4, &pArg1->n240)));
    FreeBuffer(*(Buffer*)(&tLocal4));
    Object_144A87850_4 tLocal5;
    unsigned char nLocal6;
    String_143E5C680(&tLocal5, (void const*)"User-Agent: Mozilla/4.0", (unsigned long long)Allocator_143E5C680(&nLocal6));
    sub_00000001403363A0((Object_1403363A0*)(&tLocal1.nA8), &tLocal5);
    FreeBuffer(*(Buffer*)(&tLocal5));
    Object_144A87850_5 tLocal7;
    sub_00000001403363A0((Object_1403363A0*)(&tLocal1.nA8), sub_00000001408F06E0(sub_0000000140583050(sub_0000000140583090(&tLocal7, (void*)"Cookie: JSESSIONID=", &pArg1->n00), (void*)"; web.id="), &pArg1->n28));
    FreeBuffer(*(Buffer*)(&tLocal7));
    if (!nArg3)
    {
        unsigned char nLocal9;
        Object_144A87850_6 tLocal8;
        String_143E5C680(&tLocal8, (void const*)"Accept: text/plain", (unsigned long long)Allocator_143E5C680(&nLocal9));
        sub_00000001403363A0((Object_1403363A0*)(&tLocal1.nA8), &tLocal8);
        FreeBuffer(*(Buffer*)(&tLocal8));
    }
    Object_144A87850_7 tLocal11;
    void* pLocal10 = &tLocal11;
    void* pLocal12 = pArg1;
    void* pLocal13 = (void*)sub_0000000144A89F30;
    Object_144A87850_8 tLocal14;
    sub_0000000144A8C3D0(&tLocal14, sub_0000000144A95F60(pLocal10, &pLocal13, &pLocal12, g_0000000149068D67, g_0000000149068D7E, g_0000000149068D7F, pArg4));
    int nLocal15 = sub_0000000144A28540(pArg2, &tLocal1, &pArg1->nD8, &tLocal14);
    sub_0000000143E2CCA0(&tLocal14);
    void* pLocal16 = &pArg1->n2A8;
    Object_144A87850_9 tLocal17;
    Insert(pLocal16, &tLocal17, &nLocal15);
    sub_0000000143E2D030((Object_143E2D030*)(&tLocal1));
}
