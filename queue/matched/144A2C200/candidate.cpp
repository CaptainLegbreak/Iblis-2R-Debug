// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A2C200;
struct Object_144A2C200_1;
struct Object_144A2C200
{
    long long _unk0x00[26];
};
struct Object_144A2C200_1
{
    void* _unk0x00[4];
};

namespace bgs {
namespace protocol {
struct Header
{
    Header();   // 0x0000000144E32EB0
    void* _unk0x00[1];
};
}
}
struct NoData
{
    ~NoData();   // 0x0000000144E30B30
    void* _unk0x00[1];
};
struct Message_1411E8D50
{
    ~Message_1411E8D50();   // 0x0000000144E32F50
    void* _unk0x00[1];
};
void sub_0000000144A39C40(void*, int);   // 0x0000000144A39C40
void* sub_0000000144E30AE0(void*);   // 0x0000000144E30AE0
void sub_0000000144E50E90(unsigned int, void*, void*);   // 0x0000000144E50E90

// 0x0000000144A2C200
void sub_0000000144A2C200(unsigned int nArg1, int nArg2)
{
    Object_144A2C200 tLocal1;
    ((bgs::protocol::Header*)(&tLocal1))->bgs::protocol::Header::Header();
    sub_0000000144A39C40(&tLocal1, nArg2);
    Object_144A2C200_1 tLocal2;
    sub_0000000144E30AE0(&tLocal2);
    sub_0000000144E50E90(nArg1, &tLocal1, &tLocal2);
    ((NoData*)(&tLocal2))->NoData::~NoData();
    ((Message_1411E8D50*)(&tLocal1))->Message_1411E8D50::~Message_1411E8D50();
}
