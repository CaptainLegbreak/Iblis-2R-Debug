// 0x00000001436F0B20  Storm\Os\src\W32\Input.cpp: is a key down?
extern "C" __declspec(dllimport) short __stdcall GetKeyState(int nVirtKey);

// 0x00000001436F0B20
int sub_00000001436F0B20_IsKeyDown(int nVirtKey)
{
    return (GetKeyState(nVirtKey) & 0x8000) != 0;
}
