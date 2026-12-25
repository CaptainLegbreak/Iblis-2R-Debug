// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412CE610;
struct Object_142C2AD20;
struct Object_142C2AD20_1;
struct Object_142C2AD20
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_142C2AD20_1
{
    long long _unk0x00[11];
};

void* sub_00000001405715E0(void*);   // 0x00000001405715E0
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_00000001412BE510(void*);   // 0x00000001412BE510
float sub_00000001412CE610(Object_1412CE610*);   // 0x00000001412CE610
void sub_00000001413D3560(void*);   // 0x00000001413D3560
void sub_0000000142CF49C0(void*, void*);   // 0x0000000142CF49C0

// one object in the frame
struct Group_142C2AD20_2
{
    int nLocal2;
    Object_142C2AD20_1 tLocal3;
};

// 0x0000000142C2AD20
void sub_0000000142C2AD20(Object_142C2AD20* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    Group_142C2AD20_2 tGroup2;
    tGroup2.nLocal2 = -1;
    sub_00000001405715E0(&tGroup2.tLocal3);
    char aLocal4[16];
    sub_00000001412BE510(aLocal4);
    sub_0000000142CF49C0(pLocal1, &tGroup2.nLocal2);
    sub_00000001412CE610((Object_1412CE610*)(&tGroup2.nLocal2));
    sub_0000000141079F10(pArg1, nArg2);
    sub_00000001413D3560(&pArg1->n48);
}
