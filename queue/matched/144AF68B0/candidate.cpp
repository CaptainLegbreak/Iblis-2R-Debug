// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_144AF68B0;
struct Object_144AF68B0_1;
struct Object_144AF68B0_2;
struct Object_144AF68B0_3;
struct Object_144AF68B0_4;
struct Object_144AF68B0_5;
struct Object_144AF68B0_6;
struct Object_144AF68B0_7;
struct Object_144AF68B0_8;
struct Object_144AF68B0_9;
struct Object_144AF68B0
{
    void* _unk0x00[3];
};
struct Object_144AF68B0_1
{
    void* _unk0x00[3];
};
struct Object_144AF68B0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_144AF68B0_3
{
    void* _unk0x00[3];
};
struct Object_144AF68B0_4
{
    void* _unk0x00[3];
};
struct Object_144AF68B0_5
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_144AF68B0_6
{
    void* _unk0x00[3];
};
struct Object_144AF68B0_7
{
    long long _unk0x00[3];
};
struct Object_144AF68B0_8
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_144AF68B0_9
{
    void* _unk0x00[2];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
bool sub_0000000144AF9E80(void*, void*);   // 0x0000000144AF9E80
bool sub_0000000144AF9ED0(void*, void*);   // 0x0000000144AF9ED0
bool sub_0000000144AF9F70(void*, void*);   // 0x0000000144AF9F70
void* sub_0000000144AFA560(void*);   // 0x0000000144AFA560
void* sub_0000000144AFA580(void*);   // 0x0000000144AFA580
void* sub_0000000144AFA5B0(void*);   // 0x0000000144AFA5B0
void* sub_0000000144AFA5E0(void*);   // 0x0000000144AFA5E0
void sub_0000000144AFA6B0(void*);   // 0x0000000144AFA6B0
void sub_0000000144AFC280(void*, void*);   // 0x0000000144AFC280
void* sub_0000000144AFC680(void*, void*);   // 0x0000000144AFC680
void* sub_0000000144AFC760(void*, void*);   // 0x0000000144AFC760
void* sub_0000000144AFC840(void*, void*);   // 0x0000000144AFC840
void* sub_0000000144AFC990(void*, void*, void*);   // 0x0000000144AFC990
void* sub_0000000144AFCC50(void*, void*, void*);   // 0x0000000144AFCC50
int sub_0000000144B24870(void*, void*, long long, int, int, void*, long long);   // 0x0000000144B24870

// 0x0000000144AF68B0
bool sub_0000000144AF68B0(void* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    void* pLocal1 = pArg1;
    Object_144AF68B0 tLocal2;
    sub_0000000144AFC990(pLocal1, &tLocal2, &nArg3);
    void* pLocal3 = pArg1;
    Object_144AF68B0_1 tLocal4;
    if (sub_0000000144AF9E80(&tLocal2, sub_0000000144AFC680(pLocal3, &tLocal4)))
    {
        return false;
    }
    void* pLocal5 = &((Object_144AF68B0_2*)sub_0000000144AFA580(&tLocal2))->n08;
    void* pLocal6 = pLocal5;
    unsigned char nLocal8;
    char aLocal7[40];
    String_143E5C680(aLocal7, pArg4, (unsigned long long)Allocator_143E5C680(&nLocal8));
    Object_144AF68B0_3 tLocal9;
    sub_0000000144AFCC50(pLocal6, &tLocal9, aLocal7);
    FreeBuffer(*(Buffer*)aLocal7);
    void* pLocal10 = pLocal5;
    Object_144AF68B0_4 tLocal11;
    if (sub_0000000144AF9ED0(&tLocal9, sub_0000000144AFC760(pLocal10, &tLocal11)))
    {
        return false;
    }
    void* pLocal12 = &((Object_144AF68B0_5*)sub_0000000144AFA5B0(&tLocal9))->n28;
    void* pLocal13 = pLocal12;
    Object_144AF68B0_6 tLocal14;
    sub_0000000144AFC280(pLocal13, &tLocal14);
    Object_144AF68B0_7 tLocal16;
    void* pLocal15;
    for (; (pLocal15 = pLocal12, sub_0000000144AF9F70(&tLocal14, sub_0000000144AFC840(pLocal15, &tLocal16))); sub_0000000144AFA6B0(&tLocal14))
    {
        void* pLocal17 = sub_0000000144AFA560(&((Object_144AF68B0_8*)sub_0000000144AFA5E0(&tLocal14))->n28);
        void* pLocal18 = sub_000000014033EFC0(pArg2);
        Object_144AF68B0_9 tLocal20;
        void* pLocal19 = &tLocal20;
        void* pLocal21 = ((sub_00000001403C03E0_Pair*)pArg2)->Make(pLocal19);
        char aLocal22[40];
        if (sub_0000000144B24870(pLocal17, pLocal21, (long long)pLocal18, 0, 0, aLocal22, 5) > 0)
        {
            return false;
        }
    }
    return true;
}
