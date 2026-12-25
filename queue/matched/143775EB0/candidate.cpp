// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_000000014033A950_Object;
struct Object_143775EB0;
struct Object_143775EB0_1;
struct Object_143775EB0
{
    void* _unk0x00[2];
};
struct Object_143775EB0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    int n18;                            // 0x18
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
namespace blz { namespace condition_variable { 
void notify_all(void*);   // 0x0000000143776220
}}

namespace blz { namespace shared_timed_mutex {
// 0x0000000143775EB0
void unlock(Object_143775EB0_1* pArg1)
{
    Object_143775EB0 tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n00);
    pArg1->n18 = 0;
    blz::condition_variable::notify_all(&pArg1->n08);
    sub_000000014033A950((sub_000000014033A950_Object*)(&tLocal1));
}
}}
