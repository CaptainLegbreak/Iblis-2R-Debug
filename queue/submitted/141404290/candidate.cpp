// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14137F530;
struct Object_1413D3800;
struct Object_141404290;
struct Object_141404290_1;
struct Object_141404290_2;
struct Object_141404290
{
    long long _unk0x00[10];
};
struct Object_141404290_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_141404290_2
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
    char _unk0x59[71];
};

void* sub_0000000141265700(void*);   // 0x0000000141265700
struct Vec_141404290
{
    Object_141404290& operator[](long long);   // 0x000000014137F530
};
void* sub_00000001413D3800(Object_1413D3800*);   // 0x00000001413D3800
void sub_00000001413F25B0(void*);   // 0x00000001413F25B0

// 0x0000000141404290
void sub_0000000141404290(Object_141404290_1* pArg1, long long nArg2)
{
    Object_141404290 tLocal1 = *(Object_141404290*)sub_0000000141265700(sub_00000001413D3800((Object_1413D3800*)(&pArg1->n48)));
    (*(Vec_141404290*)&pArg1->n48)[nArg2] = *(Object_141404290*)sub_0000000141265700(&tLocal1);
    sub_00000001413F25B0(&pArg1->n48);
}
