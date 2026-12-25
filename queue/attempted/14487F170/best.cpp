// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_000000014033A950_Object;
struct Object_14487F170;
struct Object_14487F170_1;
struct Object_14487F170
{
    void* _unk0x00[2];
};
struct Object_14487F170_1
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
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_00000001403AAE70(void*);   // 0x00000001403AAE70
void sub_00000001448803F0(void*);   // 0x00000001448803F0

// 0x000000014487F170
void sub_000000014487F170(Object_14487F170_1* pArg1)
{
    Object_14487F170 tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n20);
    sub_00000001448803F0(&pArg1->n00);
    sub_000000014033A950((sub_000000014033A950_Object*)(&tLocal1));
    ((blz::condition_variable*)(&pArg1->n28))->blz::condition_variable::~condition_variable();
    ((blz::mutex*)(&pArg1->n20))->blz::mutex::~mutex();
    sub_00000001403AAE70(&pArg1->n00);
}
