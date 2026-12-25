// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403AAF70;
struct Object_1403AAF70
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                  // 0x28
};

namespace blz {
struct condition_variable
{
    ~condition_variable();   // 0x00000001403AAFC0
    void* _unk0x00[1];
};
}
namespace blz {
struct mutex
{
    ~mutex();   // 0x000000014033AB80
    void* _unk0x00[1];
};
}
void sub_00000001403AAEC0(void*);   // 0x00000001403AAEC0

// 0x00000001403AAF70
void sub_00000001403AAF70(Object_1403AAF70* pArg1)
{
    ((blz::condition_variable*)(&pArg1->n28))->blz::condition_variable::~condition_variable();
    ((blz::mutex*)(&pArg1->n20))->blz::mutex::~mutex();
    sub_00000001403AAEC0(&pArg1->n00);
}
