// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143591870;
struct Object_143591870_1;
struct First8 { char _bytes[8]; };   // the first member, set to 0 by the constructor
struct Object_143591870
{
    First8 _m0;
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x7];
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    int n50;                            // 0x50
    int n54;                            // 0x54
    Object_143591870();
};
struct Object_143591870_1
{
    long long _unk0x00[2];
};

struct sub_0000000142A3C040
{
    sub_0000000142A3C040();   // 0x0000000142A3C040
    void* _unk0x00[1];
};

extern Object_143591870_1 gEmptyKey;   // 0x0000000148220710
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143591870
Object_143591870::Object_143591870() : _m0()
{
    ((sub_0000000142A3C040*)(&this->n08))->sub_0000000142A3C040::sub_0000000142A3C040();
    this->n18 = -1;
    this->p20 = 0;
    *(Object_143591870_1*)(&this->n28) = gEmptyKey;
    this->n38 = 0;
    this->p40 = 0;
    this->p48 = 0;
    this->n50 = 0;
    this->n54 = 0;
    return;
}
