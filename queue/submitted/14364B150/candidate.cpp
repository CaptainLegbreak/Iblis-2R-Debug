// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14364B450;
struct Object_14364B150;
struct Object_14364B150_1;
struct Object_14364B150_2;
struct Object_14364B150_3;
struct Object_14364B150_4;
struct Object_14364B150_5;
struct Object_14364B150_6;
struct Object_14364B150_5
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0xB];
};
struct Object_14364B150_6
{
    char _unk0x00[16];
};
struct Object_14364B150
{
    unsigned int n00;                   // 0x00
    Object_14364B150_5 a04[256];
    Object_14364B150_6 a1004[1];
};
struct Object_14364B150_1
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};
struct Object_14364B150_2
{
    char _unk0x00[0x4];
    unsigned int n04;                   // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
};
struct Object_14364B150_3
{
    char _unk0x00[0x8];
    unsigned int n08;                   // 0x08
};
struct Object_14364B150_4
{
    char _unk0x00[0x9];
};

bool sub_000000014364B450(Object_14364B450*);   // 0x000000014364B450
bool sub_000000014364C8B0(void*, void*);   // 0x000000014364C8B0
void sub_000000014364D3F0(void*, void*);   // 0x000000014364D3F0
void sub_000000014364D690(void*, void*);   // 0x000000014364D690
void sub_000000014364D7E0(void*, void*);   // 0x000000014364D7E0

// 0x000000014364B150
bool sub_000000014364B150(void* pArg1, void* pArg2, Object_14364B150_3* pArg3, int nArg4)
{
    Object_14364B150* pLocal1 = (Object_14364B150*)pArg1;
    Object_14364B150_1* pLocal2 = (Object_14364B150_1*)(*(long long*)((char*)pLocal1 + 4112));
    void* pLocal3;
    if (sub_000000014364B450((Object_14364B450*)pArg3) || (pLocal3 = &pLocal2->n50, sub_000000014364C8B0(pLocal3, pArg2)))
    {
        return true;
    }
    if (pLocal1->n00 < 256)
    {
        ((Object_14364B150_2*)pLocal1)[pLocal1->n00].n04 = pArg3->n08;
        *(Object_14364B150_4*)(&((Object_14364B150_2*)pLocal1)[pLocal1->n00].n08) = *(Object_14364B150_4*)pArg2;
        ++pLocal1->n00;
        if (pLocal1->n00 == 256)
        {
            sub_000000014364D3F0(&pLocal1->a04[0], &pLocal1->a1004[0]);
        }
        return true;
    }
    if (pArg3->n08 > ((Object_14364B150_2*)pLocal1)[0].n04)
    {
        sub_000000014364D690(&pLocal1->a04[0], &pLocal1->a1004[0]);
        ((Object_14364B150_2*)pLocal1)[255].n04 = pArg3->n08;
        *(Object_14364B150_4*)(&pLocal1->a04[255].n04) = *(Object_14364B150_4*)pArg2;
        sub_000000014364D7E0(&pLocal1->a04[0], &pLocal1->a1004[0]);
    }
    return true;
}
