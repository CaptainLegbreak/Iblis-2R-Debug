// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457B22B0;
struct Object_1457B22B0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                  // 0x40
};

namespace blz {
struct mutex
{
    ~mutex();   // 0x000000014033AB80
    void* _unk0x00[1];
};
}
void sub_0000000145785BD0(void*);   // 0x0000000145785BD0
void sub_00000001457B2250(void*);   // 0x00000001457B2250

// 0x00000001457B22B0
void sub_00000001457B22B0(Object_1457B22B0* pArg1)
{
    sub_00000001457B2250(&pArg1->n40);
    sub_0000000145785BD0(&pArg1->n30);
    ((blz::mutex*)(&pArg1->n08))->blz::mutex::~mutex();
}
