// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143705580;
struct Object_143705580
{
    void* _unk0x00[2];
};

extern int g_000000014B085F84;   // 0x000000014B085F84
void OsGetProcessorFeaturesEx(void*);   // 0x00000001437055F0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143705580
int sub_0000000143705580()
{
    Object_143705580 tLocal1;
    OsGetProcessorFeaturesEx(&tLocal1);
    return g_000000014B085F84;
}
