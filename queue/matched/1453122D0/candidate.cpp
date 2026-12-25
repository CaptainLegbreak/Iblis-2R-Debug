// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1453122D0;
struct Object_1453122D0
{
    char _unk0x00[0x38];
};

void sub_000000014337E900(void*);   // 0x000000014337E900
void* sub_00000001433B29D0(void*);   // 0x00000001433B29D0
void* sub_00000001451F3480(void*, void*);   // 0x00000001451F3480
extern "C" __declspec(dllimport) void DeleteFileW(void*);

// 0x00000001453122D0
void sub_00000001453122D0(void* pArg1)
{
    Object_1453122D0 tLocal1;
    DeleteFileW(sub_00000001433B29D0(sub_00000001451F3480(&tLocal1, pArg1)));
    sub_000000014337E900(&tLocal1);
}
