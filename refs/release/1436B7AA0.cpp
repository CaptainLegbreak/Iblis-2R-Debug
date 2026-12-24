// Starting point from Iblis-2R, Release 0x140B1E560 (another build of the same source): right about what the function does, not about Debug's exact form.
// Formats a duration in seconds into a 9-character field: "--:--:--" when not positive, hh:mm:ss under 100 hours,
// "ddd" days and hours under 1000 days, otherwise days alone.
#include <string.h>

int sub_000000014369C770(char* pBuffer, unsigned long long nCapacity, const char* szFormat, ...);   // 0x000000014369C770

// 0x00000001436B7AA0
void sub_00000001436B7AA0(char* pBuffer, long long nSeconds)
{
    if (nSeconds <= 0)
    {
        memcpy(pBuffer, "--:--:--", 9);
        return;
    }
    long long nHours = (unsigned long long)nSeconds / 3600;
    if (nHours <= 99)
    {
        long long nMinutes = (nSeconds - nHours * 3600) / 60;
        sub_000000014369C770(pBuffer, 9, "%2I64d:%02I64d:%02I64d", nHours, nMinutes, nSeconds - (nHours * 60 + nMinutes) * 60);
        return;
    }
    long long nDays = (unsigned long long)nSeconds / 86400;
    if (nDays <= 999)
    {
        sub_000000014369C770(pBuffer, 9, "%3I64dd %02I64dh", nDays, (nSeconds - nDays * 86400) / 3600);
        return;
    }
    sub_000000014369C770(pBuffer, 9, "%7I64dd", nDays);
}
