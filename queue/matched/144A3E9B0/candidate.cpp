// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403C0D90;
struct Object_1403C4690;
struct Object_144A3E9B0;
struct Object_144A3E9B0_1;
struct Object_144A3E9B0_2;
struct Object_144A3E9B0
{
    void* _unk0x00[2];
};
struct Object_144A3E9B0_1
{
    long long _unk0x00[18];
};
struct Object_144A3E9B0_2
{
    unsigned char n00;                  // 0x00
};

struct Out_144A3E9B0 { long long a[18]; };
struct Out0_144A3E9B0 { void* a[2]; };
struct Stream_144A3E9B0 : Out0_144A3E9B0, Out_144A3E9B0 {};
struct Text_144A3E9B0 { char c; };
Out_144A3E9B0& operator<<(Out_144A3E9B0&, const char*);   // 0x00000001403BD1A0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_00000001403BECE0(void*, int, int);   // 0x00000001403BECE0
void sub_00000001403C0D90(Object_1403C0D90*);   // 0x00000001403C0D90
void* sub_00000001403C4690(Object_1403C4690*, void*);   // 0x00000001403C4690
void* sub_0000000144A359F0(void*, int);   // 0x0000000144A359F0
void* sub_0000000144A3BB70(int);   // 0x0000000144A3BB70

// 0x0000000144A3E9B0
void* sub_0000000144A3E9B0(void* pArg1, int nArg2)
{
    Stream_144A3E9B0 tLocal1;
    sub_00000001403BECE0(&tLocal1, 24, 1);
    void* pLocal4 = &(tLocal1 << (const char*)sub_0000000144A3BB70(nArg2) << " (");
    *(Out_144A3E9B0*)sub_0000000144A359F0(pLocal4, nArg2) << ")";
    sub_00000001403C4690((Object_1403C4690*)(&tLocal1), pArg1);
    sub_00000001403C0D90((Object_1403C0D90*)(&tLocal1));
    return pArg1;
}
