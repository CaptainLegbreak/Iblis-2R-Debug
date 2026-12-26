// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143DCC9C0;
struct Object_143DCC9C0_1;
struct Object_143DCC9C0
{
    long long _unk0x00[6];
};
struct Object_143DCC9C0_1
{
    unsigned char n00;                  // 0x00
};

namespace bgs {
namespace protocol {
namespace presence {
namespace v1 {
struct FieldKey
{
    FieldKey();   // 0x0000000144BC18E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
}
}
}
}
struct sub_000000014B8966A0_Static
{
    ~sub_000000014B8966A0_Static();   // 0x0000000144BC1930
    void* _unk0x00[1];
};
void sub_0000000143CA0E70(void*, int);   // 0x0000000143CA0E70
void sub_0000000143CA0EB0(void*, int);   // 0x0000000143CA0EB0
void sub_0000000143CA13A0(void*, int);   // 0x0000000143CA13A0
bool sub_0000000143D4BE40(void*);   // 0x0000000143D4BE40
bool sub_0000000143D4C760(void*);   // 0x0000000143D4C760
bool sub_0000000143D4C9C0(void*);   // 0x0000000143D4C9C0
void* sub_0000000143D4E570(void*);   // 0x0000000143D4E570
void* sub_000000014483D190(void*, void*, void*, void*);   // 0x000000014483D190

// 0x0000000143DCC9C0
unsigned char sub_0000000143DCC9C0(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, Object_143DCC9C0_1* pArg6)
{
    unsigned char nLocal1 = 0;
    Object_143DCC9C0 tLocal2;
    ((bgs::protocol::presence::v1::FieldKey*)(&tLocal2))->bgs::protocol::presence::v1::FieldKey::FieldKey();
    sub_0000000143CA13A0(&tLocal2, nArg3);
    sub_0000000143CA0EB0(&tLocal2, nArg4);
    sub_0000000143CA0E70(&tLocal2, nArg5);
    void* pLocal3 = sub_000000014483D190(pArg1, pArg2, &tLocal2, 0);
    if (pLocal3 && sub_0000000143D4C9C0(pLocal3) && sub_0000000143D4C760(sub_0000000143D4E570(pLocal3)))
    {
        nLocal1 = 1;
        pArg6->n00 = (unsigned char)sub_0000000143D4BE40(sub_0000000143D4E570(pLocal3));
    }
    unsigned char nLocal4 = nLocal1;
    ((sub_000000014B8966A0_Static*)(&tLocal2))->sub_000000014B8966A0_Static::~sub_000000014B8966A0_Static();
    return (unsigned char)nLocal4;
}
