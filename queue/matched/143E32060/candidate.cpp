// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141997210;
struct Object_143E31D90;
struct Object_143E910C0;
struct Object_143E32060;
struct Object_143E32060
{
    long long _unk0x00[14];
};

void* sub_0000000141997130();   // 0x0000000141997130
void sub_0000000141997210(Object_141997210*, void*);   // 0x0000000141997210
void* sub_0000000143E31D90(Object_143E31D90*);   // 0x0000000143E31D90
void sub_0000000143E31EB0(void*);   // 0x0000000143E31EB0
void sub_0000000143E910C0(Object_143E910C0*);   // 0x0000000143E910C0

// 0x0000000143E32060
void sub_0000000143E32060(void* pArg1, unsigned char nArg2)
{
    Object_143E32060 tLocal1;
    sub_0000000143E31D90((Object_143E31D90*)(&tLocal1));
    sub_0000000143E910C0((Object_143E910C0*)(&tLocal1));
    void* pLocal2 = sub_0000000141997130();
    sub_0000000141997210((Object_141997210*)pLocal2, &tLocal1);
    sub_0000000143E31EB0(&tLocal1);
}
