// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_1435289F0;
struct Object_1435289F0_1;
struct Object_1435289F0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_1435289F0_1
{
    void* _unk0x00[2];
};

struct Member_14350B430_0
{
    ~Member_14350B430_0();   // 0x000000014350B470
    void* _unk0x00[1];
};
int sub_0000000143528EE0(void*, void*);   // 0x0000000143528EE0
namespace BigNum {
void FromBinary(void**, void*, int);   // 0x0000000143528F20
}
void sub_0000000143529050(void*, void*, void*, void*);   // 0x0000000143529050
namespace BigNum {
void* ToBinaryBuffer(void**, long long, int);   // 0x0000000143529100
}

struct Class_1435289F0_0
{
    Class_1435289F0_0();   // 0x000000014350B400
    ~Class_1435289F0_0();   // 0x000000014350B470
    void* _unk0x00[2];
};
struct Class_1435289F0_1
{
    Class_1435289F0_1();   // 0x000000014350B400
    ~Class_1435289F0_1();   // 0x000000014350B470
    void* a00;
};

namespace Crypt { namespace RSA { unsigned char Process(Object_1435289F0* pArg1, void* data, int length); } }

// 0x00000001435289F0
unsigned char Crypt::RSA::Process(Object_1435289F0* pArg1, void* data, int length)
{
    Class_1435289F0_1 src;
    BigNum::FromBinary((void**)&src, data, length);
    bool result = sub_0000000143528EE0((void**)&src, &pArg1->n00) < 0;
    Class_1435289F0_0 dst;
    sub_0000000143529050((Object_1435289F0_1*)&dst, (void**)&src, &pArg1->n08, &pArg1->n00);
    BigNum::ToBinaryBuffer((void**)((Object_1435289F0_1*)&dst), (long long)data, length);
    return (unsigned char)result;
}
