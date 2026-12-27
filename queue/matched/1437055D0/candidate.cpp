// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437055D0;
struct Object_1437055D0
{
    void* _unk0x00[2];
};

void OsGetProcessorFeaturesEx(void*);   // 0x00000001437055F0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001437055D0
void sub_00000001437055D0()
{
    Object_1437055D0 tLocal1;
    OsGetProcessorFeaturesEx(&tLocal1);
}
