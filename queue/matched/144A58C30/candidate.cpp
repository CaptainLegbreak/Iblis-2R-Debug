// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A58C30;
struct Object_144A58C30
{
    long long _unk0x00[6];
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
void sub_0000000143CA1460(void*, void*);   // 0x0000000143CA1460
void sub_0000000144BC1980(void*, void*);   // 0x0000000144BC1980

// 0x0000000144A58C30
void* sub_0000000144A58C30(void* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5)
{
    Object_144A58C30 tLocal1;
    ((bgs::protocol::presence::v1::FieldKey*)(&tLocal1))->bgs::protocol::presence::v1::FieldKey::FieldKey();
    sub_0000000143CA13A0(&tLocal1, nArg2);
    sub_0000000143CA0EB0(&tLocal1, nArg3);
    sub_0000000143CA0E70(&tLocal1, nArg4);
    sub_0000000143CA1460(&tLocal1, pArg5);
    sub_0000000144BC1980(pArg1, &tLocal1);
    ((sub_000000014B8966A0_Static*)(&tLocal1))->sub_000000014B8966A0_Static::~sub_000000014B8966A0_Static();
    return pArg1;
}
