// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Buffer;
struct D2ClientGlobalsStrc;
struct Object_140384160;
struct Object_1404D3A20;
struct Object_1415D8460_1;
struct Object_143F92DD0;
struct Object_143F92DD0_1;
struct Object_143F92DD0_2;
struct Object_143F92DD0_3;
struct Object_143F92DD0_4;
struct Object_143F92DD0_5;
struct Object_143F92DD0
{
    char _unk0x00[0x95];
    unsigned char n95;                  // 0x95
    char _unk0x96[0x5C6];
    unsigned short n65C;                // 0x65C
    char _unk0x65E[0x371];
    E8 n9CF;                            // 0x9CF
};
struct Object_143F92DD0_1
{
    void* _unk0x00[2];
};
struct Object_143F92DD0_2
{
    long long _unk0x00[5];
};
struct Object_143F92DD0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_143F92DD0_4
{
    unsigned char n00;                  // 0x00
};
struct Object_143F92DD0_5
{
    void* _unk0x00[2];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* sub_00000001403680D0(void*, unsigned int);   // 0x00000001403680D0
bool sub_000000014036AEC0();   // 0x000000014036AEC0
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_00000001404D35F0(void*);   // 0x00000001404D35F0
void* sub_00000001404D39F0(void*);   // 0x00000001404D39F0
void* sub_00000001404D3A20(Object_1404D3A20*);   // 0x00000001404D3A20
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void* sub_00000001416F45F0(int, int, int, unsigned char);   // 0x00000001416F45F0

// 0x0000000143F92DD0
void sub_0000000143F92DD0(void* pArg1)
{
    Object_143F92DD0* pLocal1 = (Object_143F92DD0*)GetGlobalInitParams();
    int nLocal2 = sub_000000014036AEC0();
    unsigned short nLocal3;
    sub_00000001403680D0(&nLocal3, 0);
    Object_143F92DD0_3* pLocal4 = (Object_143F92DD0_3*)sub_00000001404D3A20((Object_1404D3A20*)sub_00000001404D35F0(&nLocal3));
    Object_143F92DD0_4* pLocal5 = (Object_143F92DD0_4*)sub_00000001404D39F0(sub_00000001404D35F0(&nLocal3));
    unsigned char nLocal6 = pLocal1->n65C & 4 ? true : false;
    bool nLocal7 = pLocal1->n9CF == (E8)1;
    int nLocal8 = 0;
    switch (nLocal2)
    {
    case 0:
    {
        nLocal8 = nLocal7 ? 4 : 5;
        break;
    }
    case 1:
    {
        nLocal8 = nLocal7 ? 8 : 10;
        break;
    }
    case 2:
    {
        nLocal8 = nLocal7 ? 12 : 15;
    }
    }
    void* pLocal9 = sub_00000001406994F0(pArg1, (void*)"Name");
    if (pLocal9)
    {
        Object_143F92DD0_1 tLocal10;
        from_c_str((Object_140384160*)(&tLocal10), &pLocal1->n95);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal9, &tLocal10);
    }
    void* pLocal11 = sub_00000001406994F0(pArg1, (void*)"Title");
    if (pLocal11)
    {
        Object_143F92DD0_2 tLocal12;
        InlineString16(&tLocal12);
        sub_000000014033DA40(&tLocal12, sub_00000001416F45F0(pLocal4->n00, nLocal8, nLocal6, pLocal5->n00), &pLocal1->n95);
        Object_143F92DD0_5 tLocal13;
        ((sub_00000001403C03E0_Pair*)(&tLocal12))->Make(&tLocal13);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal11, &tLocal13);
        FreeBuffer(*(Buffer*)(&tLocal12));
    }
}
