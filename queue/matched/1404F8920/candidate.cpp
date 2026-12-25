// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140562B80_1;
struct Object_1404F8920;
struct Object_1404F8920
{
    long long _unk0x00[64];
};

void sub_0000000140562B80(Object_140562B80_1*);   // 0x0000000140562B80
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001404F8920
void Handle_SCMD_DEBUGDATABLOCK(void* pArg1)
{
    Object_1404F8920 tLocal1 = {};
    memcpy(&tLocal1, pArg1, 512);
    sub_0000000140562B80((Object_140562B80_1*)(&tLocal1));
}
