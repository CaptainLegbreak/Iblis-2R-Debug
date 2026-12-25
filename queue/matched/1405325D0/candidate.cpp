// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405325D0;
struct Object_1405325D0_1;
struct Object_1405325D0
{
    Object_1405325D0_1* p00;            // 0x00
};
struct Object_1405325D0_1
{
    char _unk0x00[0x24];
    unsigned char n24;                  // 0x24
};

extern char g_00000001499655D8[];   // 0x00000001499655D8
bool sub_000000014052A6A0(void*, void*, void*);   // 0x000000014052A6A0

// 0x00000001405325D0
bool sub_00000001405325D0(Object_1405325D0* pArg1, ...)
{
    return sub_000000014052A6A0(g_00000001499655D8, (void*)"The skill %i is not configured to use useSkillScaledValueAsMaxDist. Speak with an engineer to look into setting this skill up.", &pArg1->p00->n24);
}
