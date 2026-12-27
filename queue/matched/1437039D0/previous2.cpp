// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437038B0;
struct Object_1437039D0;
struct Object_1437039D0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};

extern Object_1437038B0 g_000000014B085EC0[];   // 0x000000014B085EC0

// 0x00000001437039D0
void sub_00000001437039D0(int moduleId)
{
    unsigned int i = 0;
    for (; (unsigned long long)i < 8; ++i)
    {
        if (((Object_1437039D0*)g_000000014B085EC0)[i].n00 == moduleId)
        {
            ((Object_1437039D0*)g_000000014B085EC0)[i].n00 = 0;
            ((Object_1437039D0*)g_000000014B085EC0)[i].p08 = 0;
            break;
        }
    }
}
