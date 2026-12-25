// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C9B6A0;
struct Object_142C9FE20;
struct Object_142C9FE20
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x17];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x47];
    unsigned char n80;                  // 0x80
};

namespace blz {
struct mutex
{
    ~mutex();   // 0x000000014033AB80
    void* _unk0x00[1];
};
}
void sub_0000000142C9B6A0(Object_142C9B6A0*);   // 0x0000000142C9B6A0
void sub_0000000142C9B6E0(void*);   // 0x0000000142C9B6E0
void sub_0000000142C9E000(void*);   // 0x0000000142C9E000

// 0x0000000142C9FE20
void sub_0000000142C9FE20(Object_142C9FE20* pArg1)
{
    sub_0000000142C9B6E0(&pArg1->n80);
    sub_0000000142C9B6A0((Object_142C9B6A0*)(&pArg1->n38));
    sub_0000000142C9E000(&pArg1->n20);
    sub_0000000142C9E000(&pArg1->n08);
    ((blz::mutex*)(&pArg1->n00))->blz::mutex::~mutex();
}
