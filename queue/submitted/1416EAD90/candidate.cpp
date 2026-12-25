// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416EAD90;
struct Object_1416EAD90
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1F];
};

extern char g_000000014ADC9060[];   // 0x000000014ADC9060
void* sub_0000000140490DE0(void*, void*);   // 0x0000000140490DE0
void sub_0000000141418F50(void*);   // 0x0000000141418F50

// 0x00000001416EAD90
void sub_00000001416EAD90()
{
    int nLocal1 = 0;
    for (; nLocal1 < 14; ++nLocal1)
    {
        if (((Object_1416EAD90*)g_000000014ADC9060)[nLocal1].p00)
        {
            sub_0000000141418F50(((Object_1416EAD90*)g_000000014ADC9060)[nLocal1].p00);
            ((Object_1416EAD90*)g_000000014ADC9060)[nLocal1].p00 = 0;
        }
        sub_0000000140490DE0(&((Object_1416EAD90*)g_000000014ADC9060)[nLocal1].n08, 0);
    }
}
