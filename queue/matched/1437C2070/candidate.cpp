// True in a remote (terminal services) session: GetSystemMetrics(SM_REMOTESESSION).

extern "C" __declspec(dllimport) int __stdcall GetSystemMetrics(int nIndex);

// 0x00000001437C2070
bool bcIsRemoteDesktopSession()
{
    return GetSystemMetrics(0x1000) != 0;
}
