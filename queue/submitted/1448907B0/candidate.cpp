// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403363A0;
struct Object_143E2D030;
struct Object_143E30FC0;
struct Object_144A28380;
struct Object_1448907B0;
struct Object_1448907B0_1;
struct Object_1448907B0_2;
struct Object_1448907B0_3;
struct Object_1448907B0_4;
struct Object_1448907B0_5;
struct Object_1448907B0_6;
struct Object_1448907B0_7;
struct Object_1448907B0_8;
struct Object_1448907B0_9;
struct Object_1448907B0_10;
struct Object_1448907B0
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    char _unk0x2C[0x7C];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x17];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0xF];
};
struct Object_1448907B0_1
{
    long long _unk0x00[5];
};
struct Object_1448907B0_2
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x107];
    unsigned char n198;                 // 0x198
};
struct Object_1448907B0_3
{
    long long _unk0x00[5];
};
struct Object_1448907B0_4
{
    long long _unk0x00[5];
};
struct Object_1448907B0_5
{
    long long _unk0x00[5];
};
struct Object_1448907B0_6
{
    long long _unk0x00[5];
};
struct Object_1448907B0_7
{
    long long _unk0x00[5];
};
struct Object_1448907B0_8
{
    long long _unk0x00[5];
};
struct Object_1448907B0_9
{
    void* _unk0x00[4];
};
struct Object_1448907B0_10
{
    long long _unk0x00[5];
};

extern char g_0000000148FE1751[];   // 0x0000000148FE1751
extern char g_0000000148FE176B[];   // 0x0000000148FE176B
extern char g_0000000148FE179B[];   // 0x0000000148FE179B
extern char g_0000000148FE179C[];   // 0x0000000148FE179C
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001403363A0(Object_1403363A0*, void*);   // 0x00000001403363A0
void* sub_0000000140583090(void*, void*, void*);   // 0x0000000140583090
void sub_0000000143E2CCA0(void*);   // 0x0000000143E2CCA0
void sub_0000000143E2D030(Object_143E2D030*);   // 0x0000000143E2D030
void sub_0000000143E30FC0(Object_143E30FC0*, void*);   // 0x0000000143E30FC0
void sub_0000000144890AE0(void*, int, void*, void*, int);   // 0x0000000144890AE0
void* sub_0000000144891350(void*, void*);   // 0x0000000144891350
void sub_0000000144896740(void*, void*);   // 0x0000000144896740
void* sub_00000001448A0650(void*, void*, void*, void*, void*, void*, void*);   // 0x00000001448A0650
void* sub_0000000144A28380(Object_144A28380*);   // 0x0000000144A28380
int sub_0000000144A28540(void*, void*, void*, void*);   // 0x0000000144A28540

// 0x00000001448907B0
void sub_00000001448907B0(Object_1448907B0_2* pArg1, int nArg2, void* pArg3)
{
    Object_1448907B0 tLocal1;
    sub_0000000144A28380((Object_144A28380*)(&tLocal1));
    tLocal1.nC0 = 0;
    tLocal1.n28 = 0;
    Object_1448907B0_1 tLocal2;
    unsigned char nLocal3;
    String_143E5C680(&tLocal2, (void const*)"", (unsigned long long)Allocator_143E5C680(&nLocal3));
    sub_0000000144891350(&pArg1->n198, &tLocal2);
    Object_1448907B0_3 tLocal4;
    sub_00000001403363A0((Object_1403363A0*)(&tLocal1.nA8), sub_0000000140583090(&tLocal4, (void*)"Accept-Language: ", &tLocal2));
    FreeBuffer(*(Buffer*)(&tLocal4));
    unsigned char nLocal6;
    Object_1448907B0_4 tLocal5;
    String_143E5C680(&tLocal5, (void const*)"User-Agent: Mozilla/4.0", (unsigned long long)Allocator_143E5C680(&nLocal6));
    sub_00000001403363A0((Object_1403363A0*)(&tLocal1.nA8), &tLocal5);
    FreeBuffer(*(Buffer*)(&tLocal5));
    switch (nArg2)
    {
    case 0:
    case 1:
        unsigned char nLocal8;
        Object_1448907B0_5 tLocal7;
        String_143E5C680(&tLocal7, (void const*)"Accept: text/plain", (unsigned long long)Allocator_143E5C680(&nLocal8));
        sub_00000001403363A0((Object_1403363A0*)(&tLocal1.nA8), &tLocal7);
        FreeBuffer(*(Buffer*)(&tLocal7));
        break;
    case 2:
        Object_1448907B0_6 tLocal9;
        unsigned char nLocal10;
        String_143E5C680(&tLocal9, (void const*)"Accept: text/markdown", (unsigned long long)Allocator_143E5C680(&nLocal10));
        sub_00000001403363A0((Object_1403363A0*)(&tLocal1.nA8), &tLocal9);
        FreeBuffer(*(Buffer*)(&tLocal9));
        break;
    default:
        Object_1448907B0_7 tLocal11;
        unsigned char nLocal12;
        String_143E5C680(&tLocal11, (void const*)"Accept: application/json;charset=UTF-8", (unsigned long long)Allocator_143E5C680(&nLocal12));
        sub_00000001403363A0((Object_1403363A0*)(&tLocal1.nA8), &tLocal11);
        FreeBuffer(*(Buffer*)(&tLocal11));
    }
    void* pLocal13 = &pArg1->n90;
    unsigned char nLocal15;
    Object_1448907B0_8 tLocal14;
    String_143E5C680(&tLocal14, g_0000000148FE1751, (unsigned long long)Allocator_143E5C680(&nLocal15));
    sub_0000000143E30FC0((Object_143E30FC0*)pLocal13, &tLocal14);
    FreeBuffer(*(Buffer*)(&tLocal14));
    Object_1448907B0_9 tLocal17;
    void* pLocal16 = &tLocal17;
    void* pLocal18 = pArg1;
    void* pLocal19 = (void*)sub_0000000144890AE0;
    Object_1448907B0_10 tLocal20;
    sub_0000000144896740(&tLocal20, sub_00000001448A0650(pLocal16, &pLocal19, &pLocal18, g_0000000148FE176B, g_0000000148FE179B, g_0000000148FE179C, &nArg2));
    sub_0000000144A28540(pArg3, &tLocal1, &pArg1->n90, &tLocal20);
    sub_0000000143E2CCA0(&tLocal20);
    FreeBuffer(*(Buffer*)(&tLocal2));
    sub_0000000143E2D030((Object_143E2D030*)(&tLocal1));
}
