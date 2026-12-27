// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001436F34F0(void*);   // 0x00000001436F34F0
bool sub_00000001436FC980(void*);   // 0x00000001436FC980
void sub_00000001436FE3B0(void*, void*, int, void*, void*, void*, void*);   // 0x00000001436FE3B0
// iblis: differs the types here are placeholders, and the code is the same
extern "C" __declspec(dllimport) int GetMessageTime();

// 0x00000001436F0FF0
void sub_00000001436F0FF0(void* target, int id, void* param0, void* param1, void* param2, void* pArg6)
{
    if (sub_00000001436FC980(sub_00000001436F34F0(target)))
    {
        void* pLocal1 = sub_00000001436F34F0(target);
        sub_00000001436FE3B0(pLocal1, target, id, param0, param1, param2, pArg6 ? pArg6 : (void*)(long long)GetMessageTime());
    }
}
