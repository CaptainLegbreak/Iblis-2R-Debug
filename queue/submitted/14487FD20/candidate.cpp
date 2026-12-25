// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403AC370;
struct sub_000000014033A950_Object;
struct Object_14487FD20;
struct Object_14487FD20
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                  // 0x28
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
bool sub_00000001403AC370(Object_1403AC370*);   // 0x00000001403AC370
namespace blz { namespace condition_variable { 
void notify_all(void*);   // 0x0000000143776220
}}
void sub_0000000144880AA0(void*, void*);   // 0x0000000144880AA0

// 0x000000014487FD20
void sub_000000014487FD20(Object_14487FD20* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n20);
    sub_0000000144880AA0(pArg2, &pArg1->n00);
    unsigned char nLocal2 = (unsigned char)sub_00000001403AC370((Object_1403AC370*)(&pArg1->n00));
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    if (!nLocal2)
    {
        blz::condition_variable::notify_all(&pArg1->n28);
    }
}
