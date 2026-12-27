// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct _SYSTEMTIME;
struct _SYSTEMTIME
{
    unsigned short wYear;                   // 0x00
    unsigned short wMonth;                  // 0x02
    char _unk0x04[0x2];
    unsigned short wDay;                    // 0x06
    unsigned short wHour;                   // 0x08
    unsigned short wMinute;                 // 0x0A
    unsigned short wSecond;                 // 0x0C
    unsigned short wMilliseconds;           // 0x0E
};

extern char g_0000000149AF2C38[];   // 0x0000000149AF2C38

// 0x00000001437E8B90
void sLogDateTimeString(void* logLineProc, void* logLineProcParam, _SYSTEMTIME* time)
{
    char am_pm_char = time->wHour < 12 ? (unsigned char)65 : (unsigned char)80;
    unsigned short hour = time->wHour;
    if (hour > 12)
    {
        hour = (unsigned short)(hour - 12);
    }
    else
    {
        if (!hour)
        {
            hour = 12;
        }
    }
    void* pLocal3 = logLineProc;
    ((void (*)(void*, void*, void*, void*, int, int, int, int, int, int, int))pLocal3)(logLineProcParam, (void*)"%-10s%3s %2d, %4d %2d:%02d:%02d.%03d %cM", (void*)"Time:", (int*)g_0000000149AF2C38 + (time->wMonth - 1), time->wDay, time->wYear, hour, time->wMinute, time->wSecond, time->wMilliseconds, am_pm_char);
}
