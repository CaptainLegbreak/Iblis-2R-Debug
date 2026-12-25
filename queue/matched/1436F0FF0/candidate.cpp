// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001436F34F0(void*);   // 0x00000001436F34F0
bool sub_00000001436FC980(void*);   // 0x00000001436FC980
void sub_00000001436FE3B0(void*, void*, int, void*, void*, void*, void*);   // 0x00000001436FE3B0
extern "C" __declspec(dllimport) int GetMessageTime();

// 0x00000001436F0FF0
void sub_00000001436F0FF0(void* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    if (sub_00000001436FC980(sub_00000001436F34F0(pArg1)))
    {
        void* pLocal1 = sub_00000001436F34F0(pArg1);
        sub_00000001436FE3B0(pLocal1, pArg1, nArg2, pArg3, pArg4, pArg5, pArg6 ? pArg6 : (void*)(long long)GetMessageTime());
    }
}
