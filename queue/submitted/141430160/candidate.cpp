// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141430160;
struct First8 { char _bytes[8]; };   // the first member, set to 0 by the constructor
struct Object_141430160
{
    First8 _m0;
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x6];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    int n30;                            // 0x30
    char _unk0x34[0x4];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x7];
    void* p40;                          // 0x40
    Object_141430160();
};

void sub_000000014142FDD0(void*);   // 0x000000014142FDD0
void sub_000000014142FF70(void*);   // 0x000000014142FF70
void sub_000000014142FFB0(void*);   // 0x000000014142FFB0

// 0x0000000141430160
Object_141430160::Object_141430160() : _m0()
{
    this->n08 = 8;
    this->n09 = 48;
    sub_000000014142FFB0(&this->n10);
    sub_000000014142FF70(&this->n20);
    this->n30 = 0;
    sub_000000014142FDD0(&this->n38);
    this->p40 = 0;
    return;
}
