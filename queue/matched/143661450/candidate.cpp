// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern "C" __declspec(dllimport) int GetFileSizeEx(void*, void*);

// 0x0000000143661450
void* sub_0000000143661450(void** pArg1)
{
    void* pLocal1;
    if (!GetFileSizeEx(*pArg1, &pLocal1))
        return nullptr;
    return pLocal1;
}
