// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144991D70;
struct Object_1449C62C0;
struct Object_1449C6730;
struct Object_144990130;
struct Object_144990130_1;
struct Object_144990130_2;
struct Object_1449C6730
{
    Object_1449C6730(void*, void*);   // 0x00000001449C6730
    Object_1449C6730(const Object_1449C6730&);
    void* _unk0x00[6];
};
struct Object_1449C62C0
{
    Object_1449C62C0(void*, void*, void*);   // 0x00000001449C62C0
    Object_1449C62C0(const Object_1449C62C0&);
    void* _unk0x00[11];
};
struct Object_144990130
{
    long long _unk0x00[5];
};
struct Object_144990130_1
{
    long long _unk0x00[5];
};
struct Object_144990130_2
{
    long long _unk0x00[5];
};

struct sub_0000000140064930_Slot
{
    ~sub_0000000140064930_Slot();   // 0x0000000140356920
    void* _unk0x00[1];
};
void* sub_0000000143CDABB0(void*);   // 0x0000000143CDABB0
void* sub_000000014480D3B0(void*);   // 0x000000014480D3B0
void sub_0000000144991D70(Object_144991D70*, void*);   // 0x0000000144991D70
void sub_000000014499DB30(void*, Object_1449C62C0);   // 0x000000014499DB30
// iblis: differs an object is passed by value
void sub_000000014499E070(void*, Object_1449C6730);   // 0x000000014499E070
// iblis: differs an object is passed by value
int sub_00000001449AEE20(void*, void*, void*, void*);   // 0x00000001449AEE20
void* sub_00000001449C17A0(void*);   // 0x00000001449C17A0
void* sub_00000001449C1950(void*);   // 0x00000001449C1950
void sub_00000001449D3D00(void*);   // 0x00000001449D3D00
void sub_00000001449D3EB0(void*);   // 0x00000001449D3EB0
bool sub_00000001449D5420(void*);   // 0x00000001449D5420
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void sub_0000000144DDAD10(void*);   // 0x0000000144DDAD10
void sub_0000000144DDAD60(void*);   // 0x0000000144DDAD60
void sub_0000000144DF8960(int, void*, void*, void*);   // 0x0000000144DF8960

// 0x0000000144990130
void sub_0000000144990130(void* pArg1, void* pArg2, void* pArg3)
{
    Object_144990130 tLocal1;
    sub_0000000144DDAD10(&tLocal1);
    int nLocal2 = sub_00000001449AEE20(pArg1, pArg2, &tLocal1, (void*)"ViewFriends");
    if (nLocal2)
    {
        if (sub_00000001449D5420(pArg3))
        {
            Object_144990130_1 tLocal3;
            sub_000000014499E070(&tLocal3, Object_1449C6730(pArg3, &nLocal2));
            sub_0000000144991D70((Object_144991D70*)pArg1, &tLocal3);
            ((sub_0000000140064930_Slot*)(&tLocal3))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
        }
        sub_0000000144DDAD60(&tLocal1);
        sub_00000001449D3EB0(pArg3);
        return;
    }
    Object_144990130_2 tLocal4;
    sub_000000014499DB30(&tLocal4, Object_1449C62C0{ sub_00000001449C1950(&tLocal1), sub_00000001449C17A0(pArg3), pArg1 });
    void* pLocal5 = sub_0000000143CDABB0(sub_000000014480D3B0(pArg1));
    int nLocal6 = sub_0000000144A13080(pArg1);
    sub_0000000144DF8960(nLocal6, pLocal5, &tLocal1, &tLocal4);
    sub_00000001449D3D00(&tLocal4);
    sub_0000000144DDAD60(&tLocal1);
    sub_00000001449D3EB0(pArg3);
}
