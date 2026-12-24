extern "C" __declspec(dllimport) int __stdcall TryEnterCriticalSection(void*);
// 0x00000001439FFA80
bool sub_00000001439FFA80(void* p)
{
    return TryEnterCriticalSection(reinterpret_cast<char*>(p) + 8) != 0;
}
