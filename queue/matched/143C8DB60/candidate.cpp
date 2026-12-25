// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143C8DB60;
struct Object_143C8DB60_1;
struct Object_143C8DB60_2;
struct Object_143C8DB60
{
    long long _unk0x00[5];
};
struct Object_143C8DB60_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143C8DB60_2
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

void sub_0000000143C905D0(void*, unsigned char);   // 0x0000000143C905D0
void sub_0000000143C9A0F0(void*);   // 0x0000000143C9A0F0
void sub_0000000143DA5F10(void*, void*, void*);   // 0x0000000143DA5F10

// 0x0000000143C8DB60
void sub_0000000143C8DB60(Object_143C8DB60_2* pArg1, void* pArg2)
{
    Object_143C8DB60_1 tLocal2 = {};
    Object_143C8DB60 tLocal1;
    sub_0000000143C905D0(&tLocal1, tLocal2.n00);
    void* pLocal3 = &pArg1->n28;
    sub_0000000143DA5F10(pLocal3, pArg2, &tLocal1);
    sub_0000000143C9A0F0(&tLocal1);
}
