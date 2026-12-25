// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_144B3DE60;
struct Object_144B3DF30;
struct Object_144B1EF20;
struct Object_144B1EF20_1;
struct Object_144B1EF20_2;
struct Object_144B1EF20_3;
struct Object_144B1EF20_4;
struct Object_144B1EF20_5;
struct Object_144B1EF20_6;
struct Object_144B1EF20_7;
struct Object_144B1EF20_8;
struct Object_144B1EF20_9;
struct Object_144B1EF20
{
    void* _unk0x00[5];
};
struct Object_144B1EF20_1
{
    void* _unk0x00[3];
};
struct Object_144B1EF20_2
{
    void* _unk0x00[5];
};
struct Object_144B1EF20_3
{
    void* _unk0x00[3];
};
struct Object_144B1EF20_4
{
    void* _unk0x00[5];
};
struct Object_144B1EF20_5
{
    void* _unk0x00[2];
};
struct Object_144B1EF20_6
{
    void* _unk0x00[5];
};
struct Object_144B1EF20_7
{
    void* _unk0x00[2];
};
struct Object_144B1EF20_8
{
    long long _unk0x00[22];
};
struct Object_144B1EF20_9
{
    long long _unk0x00[6];
};

extern char g_00000001490C2997[];   // 0x00000001490C2997
extern char g_00000001490C299A[];   // 0x00000001490C299A
extern char g_00000001490C299B[];   // 0x00000001490C299B
extern char g_00000001490C299E[];   // 0x00000001490C299E
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000144B1F6B0(void*, void*);   // 0x0000000144B1F6B0
void* sub_0000000144B1F7C0(void*, void*);   // 0x0000000144B1F7C0
void* sub_0000000144B1F8D0(void*, void*);   // 0x0000000144B1F8D0
void sub_0000000144B20500(void*);   // 0x0000000144B20500
void* sub_0000000144B20AA0(void*, void*, void*, void*);   // 0x0000000144B20AA0
void* sub_0000000144B20B30(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000144B20B30
void* sub_0000000144B20C30(void*, void*, void*);   // 0x0000000144B20C30
void* sub_0000000144B21100(void*, void*);   // 0x0000000144B21100
void sub_0000000144B21BC0(void*, void*);   // 0x0000000144B21BC0
void sub_0000000144B21DB0(void*);   // 0x0000000144B21DB0
void* sub_0000000144B228A0(void**);   // 0x0000000144B228A0
void sub_0000000144B228F0(void*);   // 0x0000000144B228F0
void* sub_0000000144B22940(void**, void*);   // 0x0000000144B22940
void sub_0000000144B22990(void**, void*, int, int*, int);   // 0x0000000144B22990
void* sub_0000000144B3DE60(Object_144B3DE60*, void*, void*, void*, void*);   // 0x0000000144B3DE60
void sub_0000000144B3DF30(Object_144B3DF30*, void*, void*);   // 0x0000000144B3DF30

// 0x0000000144B1EF20
void sub_0000000144B1EF20(void* pArg1)
{
    if (false)
    {
        sub_0000000144B20500(pArg1);
    }
    void* pLocal1;
    sub_0000000144B21BC0(&pLocal1, pArg1);
    Object_144B1EF20 tLocal3;
    void* pLocal2 = &tLocal3;
    Object_144B1EF20_1 tLocal5;
    void* pLocal4 = &tLocal5;
    void* pLocal7;
    void* pLocal6 = sub_0000000144B21100(&pLocal7, &pLocal1);
    void* pLocal8 = (void*)sub_0000000144B22990;
    void* pLocal9 = sub_0000000144B1F7C0(pLocal2, sub_0000000144B20B30(pLocal4, &pLocal8, pLocal6, g_00000001490C2997, g_00000001490C299A, g_00000001490C299B, g_00000001490C299E));
    Object_144B1EF20_2 tLocal11;
    void* pLocal10 = &tLocal11;
    Object_144B1EF20_3 tLocal13;
    void* pLocal12 = &tLocal13;
    void* pLocal15;
    void* pLocal14 = sub_0000000144B21100(&pLocal15, &pLocal1);
    void* pLocal16 = (void*)sub_0000000144B22940;
    void* pLocal17 = sub_0000000144B1F6B0(pLocal10, sub_0000000144B20AA0(pLocal12, &pLocal16, pLocal14, g_00000001490C2997));
    Object_144B1EF20_4 tLocal19;
    void* pLocal18 = &tLocal19;
    Object_144B1EF20_5 tLocal21;
    void* pLocal20 = &tLocal21;
    void* pLocal23;
    void* pLocal22 = sub_0000000144B21100(&pLocal23, &pLocal1);
    void* pLocal24 = (void*)sub_0000000144B228F0;
    void* pLocal25 = sub_0000000144B1F8D0(pLocal18, sub_0000000144B20C30(pLocal20, &pLocal24, pLocal22));
    Object_144B1EF20_6 tLocal27;
    void* pLocal26 = &tLocal27;
    Object_144B1EF20_7 tLocal29;
    void* pLocal28 = &tLocal29;
    void* pLocal31;
    void* pLocal30 = sub_0000000144B21100(&pLocal31, &pLocal1);
    void* pLocal32 = (void*)sub_0000000144B228A0;
    void* pLocal33 = sub_0000000144B1F8D0(pLocal26, sub_0000000144B20C30(pLocal28, &pLocal32, pLocal30));
    Object_144B1EF20_8 tLocal34;
    sub_0000000144B3DE60((Object_144B3DE60*)(&tLocal34), pLocal33, pLocal25, pLocal17, pLocal9);
    Object_144B1EF20_9 tLocal35;
    unsigned char nLocal36;
    String_143E5C680(&tLocal35, (void const*)"SYSTEM\\CurrentControlSet\\Control\\SecurityProviders\\SCHANNEL", (unsigned long long)Allocator_143E5C680(&nLocal36));
    sub_0000000144B3DF30((Object_144B3DF30*)(&tLocal34), (void*)0xFFFFFFFF80000002ULL, &tLocal35);
    FreeBuffer(*(Buffer*)(&tLocal35));
    sub_0000000144B21DB0(&tLocal34);
}
