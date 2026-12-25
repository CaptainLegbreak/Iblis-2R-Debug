// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403363A0;
struct Object_143E2D030;
struct Object_144A28380;
struct Object_144A9FC70;
struct Object_144A87590;
struct Object_144A87590_1;
struct Object_144A87590_2;
struct Object_144A87590_3;
struct Object_144A87590_4;
struct Object_144A87590_5;
struct Object_144A87590_6;
struct Object_144A87590_7;
struct Object_144A87590_8;
struct Object_144A87590_9;
struct Object_144A87590
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    char _unk0x2C[0x7C];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x17];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0xF];
};
struct Object_144A87590_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x137];
    unsigned char n160;                 // 0x160
    char _unk0x161[0x147];
    unsigned char n2A8;                 // 0x2A8
};
struct Object_144A87590_2
{
    long long _unk0x00[5];
};
struct Object_144A87590_3
{
    unsigned char n00;                  // 0x00
};
struct Object_144A87590_4
{
    long long _unk0x00[5];
};
struct Object_144A87590_5
{
    unsigned char n00;                  // 0x00
};
struct Object_144A87590_6
{
    long long _unk0x00[5];
};
struct Object_144A87590_7
{
    void* _unk0x00[10];
};
struct Object_144A87590_8
{
    long long _unk0x00[5];
};
struct Object_144A87590_9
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
void* sub_0000000140583050(void*, void*);   // 0x0000000140583050
void* sub_0000000140583090(void*, void*, void*);   // 0x0000000140583090
void* Insert(void*, void*, void*);   // 0x0000000140644300
void* sub_00000001408F06E0(void*, void*);   // 0x00000001408F06E0
void sub_0000000143E2CCA0(void*);   // 0x0000000143E2CCA0
void sub_0000000143E2D030(Object_143E2D030*);   // 0x0000000143E2D030
void* sub_0000000144A28380(Object_144A28380*);   // 0x0000000144A28380
int sub_0000000144A28540(void*, void*, void*, void*);   // 0x0000000144A28540
void sub_0000000144A8A140(void*, int, void*, void*, void*);   // 0x0000000144A8A140
void sub_0000000144A8C2B0(void*, void*);   // 0x0000000144A8C2B0
void* sub_0000000144A95E60(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000144A95E60
void sub_0000000144A9FC70(Object_144A9FC70*, void*, int);   // 0x0000000144A9FC70

// 0x0000000144A87590
void sub_0000000144A87590(Object_144A87590_1* pArg1, void* pArg2, unsigned char nArg3, void* pArg4)
{
    Object_144A87590 tLocal1;
    sub_0000000144A28380((Object_144A28380*)(&tLocal1));
    tLocal1.nC0 = 1;
    tLocal1.n28 = 0;
    if (nArg3)
    {
        Object_144A87590_2 tLocal3;
        sub_00000001403363A0((Object_1403363A0*)(&tLocal1.nA8), sub_0000000140583050(sub_00000001408F06E0(sub_0000000140583050(sub_0000000140583090(&tLocal3, (void*)"Cookie: JSESSIONID=", &pArg1->n00), (void*)"; web.id="), &((Object_144A87590_3*)(&pArg1->n28))->n00), (void*)"; captcha.bypass=true"));
        FreeBuffer(*(Buffer*)(&tLocal3));
    }
    else
    {
        Object_144A87590_4 tLocal5;
        sub_00000001403363A0((Object_1403363A0*)(&tLocal1.nA8), sub_00000001408F06E0(sub_0000000140583050(sub_0000000140583090(&tLocal5, (void*)"Cookie: JSESSIONID=", &pArg1->n00), (void*)"; web.id="), &((Object_144A87590_5*)(&pArg1->n28))->n00));
        FreeBuffer(*(Buffer*)(&tLocal5));
    }
    Object_144A87590_6 tLocal6;
    unsigned short nLocal7;
    String_143E5C680(&tLocal6, (void const*)"User-Agent: Mozilla/4.0", (unsigned long long)Allocator_143E5C680(&nLocal7));
    sub_00000001403363A0((Object_1403363A0*)(&tLocal1.nA8), &tLocal6);
    FreeBuffer(*(Buffer*)(&tLocal6));
    void* pLocal8 = &pArg1->n160;
    sub_0000000144A9FC70((Object_144A9FC70*)pLocal8, (void*)"captcha.jpg", 20);
    Object_144A87590_7 tLocal10;
    void* pLocal9 = &tLocal10;
    void* pLocal11 = pArg1;
    void* pLocal12 = (void*)sub_0000000144A8A140;
    Object_144A87590_8 tLocal13;
    sub_0000000144A8C2B0(&tLocal13, sub_0000000144A95E60(pLocal9, &pLocal12, &pLocal11, g_0000000149068D67, g_0000000149068D7E, g_0000000149068D7F, pArg4));
    int nLocal14 = sub_0000000144A28540(pArg2, &tLocal1, &pArg1->n160, &tLocal13);
    sub_0000000143E2CCA0(&tLocal13);
    void* pLocal15 = &pArg1->n2A8;
    Object_144A87590_9 tLocal16;
    Insert(pLocal15, &tLocal16, &nLocal14);
    sub_0000000143E2D030((Object_143E2D030*)(&tLocal1));
}
