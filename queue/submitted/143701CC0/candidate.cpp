// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct OSSYSTEMTIME;
struct OSSYSTEMTIME
{
    unsigned short year;                    // 0x00
    unsigned short month;                   // 0x02
    char _unk0x04[0x2];
    unsigned short day;                     // 0x06
    unsigned short hour;                    // 0x08
    unsigned short minute;                  // 0x0A
    unsigned short second;                  // 0x0C
    unsigned short milliseconds;            // 0x0E
};

// 0x0000000143701CC0
int OsSystemTimeCompare(OSSYSTEMTIME* sysTime1, OSSYSTEMTIME* sysTime2)
{
    int compare = sysTime1->year - sysTime2->year;
    if (compare == 0)
    {
        compare = sysTime1->month - sysTime2->month;
        if (compare == 0)
        {
            compare = sysTime1->day - sysTime2->day;
            if (compare == 0)
            {
                compare = sysTime1->hour - sysTime2->hour;
                if (compare == 0)
                {
                    compare = sysTime1->minute - sysTime2->minute;
                    if (compare == 0)
                    {
                        compare = sysTime1->second - sysTime2->second;
                        if (compare == 0)
                            compare = sysTime1->milliseconds - sysTime2->milliseconds;
                    }
                }
            }
        }
    }
    return compare;
}
