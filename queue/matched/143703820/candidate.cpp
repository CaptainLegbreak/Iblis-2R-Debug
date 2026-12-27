// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437038B0;
struct Object_143703820;
struct Object_143703820
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};

extern Object_1437038B0 g_000000014B085EC0[];   // 0x000000014B085EC0
void sub_0000000143704990(void*, void*, void*);   // 0x0000000143704990

// 0x0000000143703820
bool sub_0000000143703820(int moduleId, void* buffer, void* chars)
{
    ((unsigned char*)buffer)[0] = 0;
    unsigned int i = 0;
    for (; (unsigned long long)i < 8; ++i)
    {
        if (((Object_143703820*)g_000000014B085EC0)[i].n00 == moduleId)
        {
            sub_0000000143704990(((Object_143703820*)g_000000014B085EC0)[i].p08, buffer, chars);
            return true;
        }
    }
    return false;
}
