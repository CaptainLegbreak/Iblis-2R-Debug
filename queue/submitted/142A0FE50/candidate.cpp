// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A103B0;
struct Object_142A0FE50;
struct Object_142A0FE50
{
    char _unk0x00[0x8C8];
    void* p8C8;                         // 0x8C8
    void* p8D0;                         // 0x8D0
};

extern Object_142A103B0* g_000000014AFBF2A8;   // 0x000000014AFBF2A8
void* sub_000000014298EB50();   // 0x000000014298EB50

// 0x0000000142A0FE50
bool sub_0000000142A0FE50()
{
    Object_142A0FE50* pLocal1 = (Object_142A0FE50*)g_000000014AFBF2A8;
    return sub_000000014298EB50() == pLocal1->p8C8 && pLocal1->p8D0;
}
