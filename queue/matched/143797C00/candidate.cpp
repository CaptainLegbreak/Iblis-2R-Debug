// Closes the find handle at +0x250 (FindClose) when it is valid and marks it invalid. Written from the disassembly.

extern "C" __declspec(dllimport) int __stdcall FindClose(void* hFindFile);

struct sub_0000000143797C00_Self
{
    char _unk0x000[0x250];
    void* hFind;                                     // +0x250
};

// 0x0000000143797C00
void sub_0000000143797C00(sub_0000000143797C00_Self* pSelf)
{
    if (pSelf->hFind != reinterpret_cast<void*>(-1))
    {
        FindClose(pSelf->hFind);
        pSelf->hFind = reinterpret_cast<void*>(-1);
    }
}
