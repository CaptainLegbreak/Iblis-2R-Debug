// Starting point from Iblis-2R, Release 0x1412A8E40 (another build of the same source): right about what the function does, not about Debug's exact form.
// iblis: std:c++17
// Writes a time as a calendar date, as far as the flags ask for it.
struct Stream_141064240;
Stream_141064240* sub_0000000141064240(Stream_141064240* pStream, char nChar);
struct sub_0000000140486560_Stream;
struct Padded_1412A9510
{
    const int* pValue;                      // 0x00
    int nFlags;                             // 0x08
    long long nWidth;                       // 0x10
    char nFill;                             // 0x18

    Padded_1412A9510(const int& n, long long nTheWidth, char nTheFill) : pValue(&n), nFlags(0), nWidth(nTheWidth), nFill(nTheFill) {}
};
sub_0000000140486560_Stream* sub_000000014503C8B0(sub_0000000140486560_Stream* pStream, const Padded_1412A9510& tPadded);   // 0x000000014503C8B0
struct Calendar_13992D0
{
    int year, month, day, hour, minute, second, microsecond, weekday;

    Calendar_13992D0() : year(1970), month(1), day(1), hour(0), minute(0), second(0), microsecond(0), weekday(0) {}
};
void sub_00000001452F58A0(const unsigned long long* pTime, Calendar_13992D0* pResult);   // 0x00000001452F58A0
extern "C" __declspec(dllimport) int __stdcall FileTimeToLocalFileTime(const unsigned long long* pTime, unsigned long long* pLocal);

struct Shown_1412A8E40
{
    unsigned long long nTime;               // 0x00  microseconds since 1970
    unsigned int nParts : 3;                // 0x08
    unsigned int nUnused : 1;
    unsigned int bLocal : 1;
};
inline sub_0000000140486560_Stream& operator<<(sub_0000000140486560_Stream& tStream, char c)
{
    return *reinterpret_cast<sub_0000000140486560_Stream*>(sub_0000000141064240(reinterpret_cast<Stream_141064240*>(&tStream), c));
}
inline sub_0000000140486560_Stream& operator<<(sub_0000000140486560_Stream& tStream, const Padded_1412A9510& t) { return *sub_000000014503C8B0(&tStream, t); }

inline Calendar_13992D0 ToCalendar_1412A8E40(const Shown_1412A8E40& tShown)
{
    unsigned long long nTime = tShown.nTime;
    if (tShown.bLocal)
    {
        nTime = (nTime + 11644473600000000ull) * 10;
        unsigned long long nLocal;
        FileTimeToLocalFileTime(&nTime, &nLocal);
        nTime = (nLocal - 116444736000000000ull) / 10;
    }
    Calendar_13992D0 t;
    sub_00000001452F58A0(&nTime, &t);
    return t;
}
// 0x000000014503A230
sub_0000000140486560_Stream* sub_000000014503A230(sub_0000000140486560_Stream* pStream, const Shown_1412A8E40& tShown)
{
    const Calendar_13992D0 t = ToCalendar_1412A8E40(tShown);
    if (tShown.nParts >= 1)
        *pStream << Padded_1412A9510(t.year, 0, ' ');
    if (tShown.nParts >= 2)
        *pStream << '-' << Padded_1412A9510(t.month, 2, '0');
    if (tShown.nParts >= 3)
        *pStream << '-' << Padded_1412A9510(t.day, 2, '0');
    if (tShown.nParts >= 4)
        *pStream << ' ' << Padded_1412A9510(t.hour, 2, '0');
    if (tShown.nParts >= 5)
        *pStream << ':' << Padded_1412A9510(t.minute, 2, '0');
    if (tShown.nParts >= 6)
        *pStream << ':' << Padded_1412A9510(t.second, 2, '0');
    if (tShown.nParts >= 7)
        *pStream << '.' << Padded_1412A9510(t.microsecond / 1000, 3, '0');
    return pStream;
}
