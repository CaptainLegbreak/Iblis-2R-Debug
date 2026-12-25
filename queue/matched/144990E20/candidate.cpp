// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14498DCB0;
struct Object_144990E20;
struct Object_144990E20_1;
struct Object_144990E20_2;
struct Object_144990E20_3;
struct Object_144990E20_4;
struct Object_144990E20_5;
struct Object_144990E20
{
    long long _unk0x00[6];
};
struct Object_144990E20_1
{
    void* _unk0x00[3];
};
struct Object_144990E20_2
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_144990E20_3
{
    long long _unk0x00[5];
};
struct Object_144990E20_4
{
    void* _unk0x00[4];
};
struct Object_144990E20_5
{
    long long _unk0x00[5];
};

struct Message_141086010
{
    ~Message_141086010();   // 0x0000000144B4C600
    void* _unk0x00[1];
};
struct sub_000000014B8966A0_Static
{
    ~sub_000000014B8966A0_Static();   // 0x0000000144BC1930
    void* _unk0x00[1];
};
void sub_0000000140C8B890(void*);   // 0x0000000140C8B890
void* sub_0000000143C7A760(void*);   // 0x0000000143C7A760
void sub_0000000143C7C240(void*);   // 0x0000000143C7C240
void* sub_0000000143C940E0(void*);   // 0x0000000143C940E0
void sub_0000000143D39AC0(void*, void*);   // 0x0000000143D39AC0
void* sub_0000000143D4BDE0(void*);   // 0x0000000143D4BDE0
void* sub_0000000143D4C0E0(void*);   // 0x0000000143D4C0E0
void* sub_0000000143D4C120(void*);   // 0x0000000143D4C120
bool sub_0000000143D4C7B0(void*);   // 0x0000000143D4C7B0
void* sub_0000000143D4CF40(void*);   // 0x0000000143D4CF40
void* sub_0000000143D4E570(void*);   // 0x0000000143D4E570
void* sub_000000014480D3B0(void*);   // 0x000000014480D3B0
void sub_000000014483C5E0(void*, void*, void*);   // 0x000000014483C5E0
bool sub_000000014498DC60(void*);   // 0x000000014498DC60
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_000000014498DCB0(Object_14498DCB0*, void*);   // 0x000000014498DCB0
void sub_000000014499B1C0(void*, void*);   // 0x000000014499B1C0
void* sub_00000001449C3B80(void*, void*);   // 0x00000001449C3B80
bool sub_0000000144A273B0(void*, void*);   // 0x0000000144A273B0
bool sub_0000000144A58B00(void*, void*);   // 0x0000000144A58B00
void* sub_0000000144A58D60(void*, int);   // 0x0000000144A58D60
void GameAccountHandle(void*);   // 0x0000000144B4C5B0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000144990E20
void sub_0000000144990E20(void* pArg1, void* pArg2, void* pArg3)
{
    if (!sub_000000014498DC60(pArg1))
    {
        return;
    }
    if (!sub_000000014498DCB0((Object_14498DCB0*)pArg1, pArg2))
    {
        return;
    }
    void* pLocal1 = sub_0000000143C940E0(sub_000000014480D3B0(pArg1));
    Object_144990E20 tLocal2;
    sub_0000000144A58D60(&tLocal2, 3);
    Object_144990E20_1 tLocal3;
    sub_0000000143C7A760(&tLocal3);
    void* pLocal4 = pArg3;
    Object_144990E20_2* pLocal5 = (Object_144990E20_2*)sub_0000000143D4BDE0(pLocal4);
    void* pLocal6 = sub_0000000143D4C0E0(pLocal4);
    for (; pLocal5 != pLocal6; pLocal5 = (Object_144990E20_2*)(&pLocal5->n28))
    {
        void* pLocal7 = pLocal5;
        Object_144990E20_3 tLocal8;
        GameAccountHandle(&tLocal8);
        if (sub_0000000144A58B00(sub_0000000143D4CF40(pLocal7), &tLocal2) && sub_0000000143D4C7B0(sub_0000000143D4E570(pLocal7)) && sub_0000000144A273B0(sub_0000000143D4C120(sub_0000000143D4E570(pLocal7)), &tLocal8))
        {
            sub_0000000143D39AC0(&tLocal3, &tLocal8);
        }
        ((Message_141086010*)(&tLocal8))->Message_141086010::~Message_141086010();
    }
    Object_144990E20_4 tLocal10;
    void* pLocal9 = &tLocal10;
    Object_144990E20_5 tLocal11;
    sub_000000014499B1C0(&tLocal11, sub_00000001449C3B80(pLocal9, pArg2));
    sub_000000014483C5E0(pLocal1, &tLocal3, &tLocal11);
    sub_0000000140C8B890(&tLocal11);
    sub_0000000143C7C240(&tLocal3);
    ((sub_000000014B8966A0_Static*)(&tLocal2))->sub_000000014B8966A0_Static::~sub_000000014B8966A0_Static();
}
