// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_143528BA0;
struct Object_143528BA0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                  // 0x28
};

void sub_0000000143528E60(void*, void*);   // 0x0000000143528E60
int sub_0000000143528EE0(void*, void*);   // 0x0000000143528EE0
namespace BigNum {
void FromBinary(void**, void*, int);   // 0x0000000143528F20
}
void sub_0000000143528F60(void*, void*, void*);   // 0x0000000143528F60
void sub_0000000143529010(void*, void*, void*);   // 0x0000000143529010
void sub_0000000143529050(void*, void*, void*, void*);   // 0x0000000143529050
void sub_00000001435290B0(void*, void*, void*);   // 0x00000001435290B0
namespace BigNum {
void* ToBinaryBuffer(void**, long long, int);   // 0x0000000143529100
}

struct Class_143528BA0_0
{
    Class_143528BA0_0();   // 0x000000014350B400
    ~Class_143528BA0_0();   // 0x000000014350B470
    void* a00;
};
struct Class_143528BA0_1
{
    Class_143528BA0_1();   // 0x000000014350B400
    ~Class_143528BA0_1();   // 0x000000014350B470
    void* a00;
};
struct Class_143528BA0_2
{
    Class_143528BA0_2();   // 0x000000014350B400
    ~Class_143528BA0_2();   // 0x000000014350B470
    void* a00;
};
struct Class_143528BA0_3
{
    Class_143528BA0_3();   // 0x000000014350B400
    ~Class_143528BA0_3();   // 0x000000014350B470
    void* a00;
};
struct Class_143528BA0_4
{
    Class_143528BA0_4();   // 0x000000014350B400
    ~Class_143528BA0_4();   // 0x000000014350B470
    void* a00;
};

namespace Crypt { namespace RSACRT { unsigned char Process(Object_143528BA0* pArg1, void* data, int length); } }

// 0x0000000143528BA0
unsigned char Crypt::RSACRT::Process(Object_143528BA0* pArg1, void* data, int length)
{
    Class_143528BA0_4 src;
    BigNum::FromBinary((void**)&src, data, length);
    bool result = sub_0000000143528EE0((void**)&src, &pArg1->n00) < 0;
    Class_143528BA0_3 mP;
    sub_0000000143529050((void**)&mP, (void**)&src, &pArg1->n20, &pArg1->n08);
    Class_143528BA0_2 mQ;
    sub_0000000143529050((void**)&mQ, (void**)&src, &pArg1->n28, &pArg1->n10);
    Class_143528BA0_1 h;
    if (sub_0000000143528EE0((void**)&mP, (void**)&mQ) < 0)
    {
        sub_0000000143528E60((void**)&mP, &pArg1->n08);
    }
    sub_00000001435290B0((void**)&h, (void**)&mP, (void**)&mQ);
    sub_0000000143529010((void**)&h, &pArg1->n18, &pArg1->n08);
    Class_143528BA0_0 dst;
    sub_0000000143528F60((void**)&dst, (void**)&h, &pArg1->n10);
    sub_0000000143528E60((void**)&dst, (void**)&mQ);
    BigNum::ToBinaryBuffer((void**)&dst, (long long)data, length);
    return (unsigned char)result;
}
