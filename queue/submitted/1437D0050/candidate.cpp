// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(int, int, void*, int, void*, int);


// 0x00000001437D0050
void* sub_00000001437D0050(void* string, void* stringW, void* stringWCount)
{
    int count = MultiByteToWideChar(0xFDE9, 0, string, -1, stringW, *(int*)&stringWCount);
    return (void*)(long long)(count > 0 ? count - 1 : 0);
}
