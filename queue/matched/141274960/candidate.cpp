// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141274570_2;
struct Object_141274960;
struct Object_141274960_1;
struct Object_141274960_2;
struct Object_141274960
{
    unsigned char n00;                  // 0x00
};
struct Object_141274960_1
{
    void* _unk0x00[2];
};
struct Object_141274960_2
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
};

void* sub_00000001412658D0(void*);   // 0x00000001412658D0
void* sub_0000000141265A10(void*);   // 0x0000000141265A10
void sub_0000000141274570(Object_141274570_2*, long long, void*, unsigned char);   // 0x0000000141274570

// 0x0000000141274960
void sub_0000000141274960(void* pArg1, long long nArg2, void* pArg3, unsigned char nArg4)
{
    unsigned char nLocal1 = ((Object_141274960*)sub_00000001412658D0(&nArg4))->n00;
    Object_141274960_2 tLocal2;
    *(Object_141274960_1*)(&tLocal2) = *(Object_141274960_1*)sub_0000000141265A10(pArg3);
    *(Object_141274960_1*)(&tLocal2.n18) = *(Object_141274960_1*)(&tLocal2);
    sub_0000000141274570((Object_141274570_2*)pArg1, nArg2, &tLocal2.n18, nLocal1);
}
