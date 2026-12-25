// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_144A96160;
struct Object_144A88000;
struct Object_144A88000_1;
struct Object_144A88000_2;
struct Object_144A88000_3;
struct Object_144A88000_4;
struct Object_144A88000_5;
struct Object_144A88000_6;
struct Object_144A88000_7;
struct Object_144A96160
{
    Object_144A96160(void*&&, Object_144A88000_1*&&, void*, void*, void*, void*);   // 0x0000000144A96160
    Object_144A96160(const Object_144A96160&);
    void* _unk0x00[10];
};
struct Object_144A88000
{
    void* _unk0x00[3];
};
struct Object_144A88000_1
{
    char _unk0x00[0x290];
    unsigned char n290;                 // 0x290
};
struct Object_144A88000_2
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};
struct Object_144A88000_3
{
    long long _unk0x00[5];
};
struct Object_144A88000_4
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_144A88000_5
{
    long long _unk0x00[6];
};
struct Object_144A88000_6
{
    long long _unk0x00[6];
};
struct Object_144A88000_7
{
    long long _unk0x00[5];
};

extern char g_0000000149068D67[];   // 0x0000000149068D67
extern char g_0000000149068D7E[];   // 0x0000000149068D7E
extern char g_0000000149068D7F[];   // 0x0000000149068D7F
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void sub_0000000143E2CCA0(void*);   // 0x0000000143E2CCA0
void sub_0000000144A88FA0(void*, int, void*, void*, void*);   // 0x0000000144A88FA0
void sub_0000000144A8A350(void*, void*, void*, void*);   // 0x0000000144A8A350
void sub_0000000144A8C0B0(void*, void*);   // 0x0000000144A8C0B0
void sub_0000000144A8C610(void*, Object_144A96160);   // 0x0000000144A8C610
// iblis: differs an object is passed by value
void* sub_0000000144A96BF0(void*, void*, void*);   // 0x0000000144A96BF0
void sub_0000000144A99660(void*);   // 0x0000000144A99660
void sub_0000000144A9A0D0(void*);   // 0x0000000144A9A0D0
void sub_0000000144A9A100(void*);   // 0x0000000144A9A100
void sub_0000000144A9A3F0(void*);   // 0x0000000144A9A3F0
void* sub_0000000144A9F9C0(void*);   // 0x0000000144A9F9C0
void sub_0000000144A9F9E0(void*);   // 0x0000000144A9F9E0
void* sub_0000000144A9FB70(void*);   // 0x0000000144A9FB70
void sub_0000000144A9FD30(void*, void*);   // 0x0000000144A9FD30

// 0x0000000144A88000
void sub_0000000144A88000(Object_144A88000_1* pArg1, void* pArg2, unsigned char nArg3, void* pArg4)
{
    Object_144A88000 tLocal1;
    sub_0000000144A99660(&tLocal1);
    void* pLocal2 = &pArg1->n290;
    Object_144A88000_2* pLocal3 = (Object_144A88000_2*)sub_0000000144A9F9C0(pLocal2);
    void* pLocal4 = sub_0000000144A9FB70(pLocal2);
    for (; pLocal3 != pLocal4; pLocal3 = (Object_144A88000_2*)(&pLocal3->n50))
    {
        Object_144A88000_4* pLocal5 = (Object_144A88000_4*)pLocal3;
        unsigned char nLocal8;
        Object_144A88000_3 tLocal7;
        void* pLocal6 = String_143E5C680(&tLocal7, nArg3 ? (void*)"true" : (void*)"false", (unsigned long long)Allocator_143E5C680(&nLocal8));
        void* pLocal9 = c_str(&pLocal5->n28);
        Object_144A88000_6 tLocal11;
        Object_144A88000_5 tLocal10;
        sub_0000000144A8C0B0(&tLocal10, sub_0000000144A96BF0(&tLocal11, &pLocal9, pLocal6));
        sub_0000000144A9FD30(&tLocal1, &tLocal10);
        sub_0000000144A9A0D0(&tLocal10);
        sub_0000000144A9A100(&tLocal11);
        FreeBuffer(*(Buffer*)(&tLocal7));
    }
    Object_144A88000_7 tLocal12;
    sub_0000000144A8C610(&tLocal12, Object_144A96160((void*)((void*)sub_0000000144A88FA0), +pArg1, g_0000000149068D67, g_0000000149068D7E, g_0000000149068D7F, pArg4));
    sub_0000000144A8A350(pArg1, pArg2, &tLocal1, &tLocal12);
    sub_0000000143E2CCA0(&tLocal12);
    sub_0000000144A9F9E0(&pArg1->n290);
    sub_0000000144A9A3F0(&tLocal1);
}
