// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Formatter;
struct Object_143798CE0_1;
struct bcDateTime;
struct Object_143798CE0_3;
struct Formatter
{
    void* dst;                              // 0x00
    unsigned long long dstLen;              // 0x08
    void* reqStrLen;                        // 0x10
    void* _unk0x18[1];
};
struct Object_143798CE0_1
{
    unsigned char n00;                      // 0x00
};
struct bcDateTime
{
    int nsec;                               // 0x00
    int sec;                                // 0x04
    int min;                                // 0x08
    int hour;                               // 0x0C
    int day;                                // 0x10
    int month;                              // 0x14
    int year;                               // 0x18
    int weekDay;                            // 0x1C
    int yearDay;                            // 0x20
    int tzOffset;                           // 0x24
};
struct Object_143798CE0_3
{
    unsigned char n00;                      // 0x00
};

extern void* g_0000000149AEF060;   // 0x0000000149AEF060
extern char g_0000000149AEF070[];   // 0x0000000149AEF070
extern char g_0000000149AEF0B8[];   // 0x0000000149AEF0B8
extern char g_0000000149AEF100[];   // 0x0000000149AEF100
extern char g_0000000149AEF180[];   // 0x0000000149AEF180
void* sub_0000000143799680(Formatter*, void*, void*, void*);   // 0x0000000143799680
void sub_00000001437996F0(Formatter*, unsigned char);   // 0x00000001437996F0
void sub_0000000143799750(Formatter*, void*);   // 0x0000000143799750
void sub_0000000143799840(void*, int, int);   // 0x0000000143799840
void sub_0000000143799960(void*, char*);   // 0x0000000143799960

// 0x0000000143798CE0
void* bcFormatDateTime(void* dst, void* dstLen, unsigned long long fmt, bcDateTime* dt)
{
    Formatter f;
    sub_0000000143799680((Formatter*)(&f), dst, dstLen, dt);
    for (;;)
    {
        unsigned char nLocal2 = ((Object_143798CE0_1*)fmt)->n00;
        ++fmt;
        char c = (char)nLocal2;
        if (!c)
        {
            break;
        }
        if (c != 37)
        {
            sub_00000001437996F0((Formatter*)(&f), (unsigned char)c);
            continue;
        }
        unsigned char nLocal4 = ((Object_143798CE0_1*)fmt)->n00;
        ++fmt;
        c = (char)nLocal4;
        if (!c)
        {
            break;
        }
        char type = c;
        switch ((int)type)
        {
        case 37:
            sub_00000001437996F0((Formatter*)(&f), 37);
            break;
        case 97:
            sub_0000000143799960(&f, dt->weekDay < 7 ? (char*)((long long*)g_0000000149AEF070)[dt->weekDay] : (char*)g_0000000149AEF060);
            break;
        case 65:
            sub_0000000143799960(&f, dt->weekDay < 7 ? (char*)((long long*)g_0000000149AEF0B8)[dt->weekDay] : (char*)g_0000000149AEF060);
            break;
        case 98:
            sub_0000000143799960(&f, dt->month < 12 ? (char*)((long long*)g_0000000149AEF100)[dt->month] : (char*)g_0000000149AEF060);
            break;
        case 66:
            sub_0000000143799960(&f, dt->month < 12 ? (char*)((long long*)g_0000000149AEF180)[dt->month] : (char*)g_0000000149AEF060);
            break;
        case 99:
            sub_0000000143799750((Formatter*)(&f), (void*)"%a, %d %b %Y %H:%M:%S %z");
            break;
        case 100:
            sub_0000000143799840(&f, dt->day, 2);
            break;
        case 68:
            sub_0000000143799750((Formatter*)(&f), (void*)"%m/%d/%y");
            break;
        case 70:
            sub_0000000143799750((Formatter*)(&f), (void*)"%Y-%m-%d");
            break;
        case 72:
            sub_0000000143799840(&f, dt->hour, 2);
            break;
        case 73:
        {
            int h = dt->hour % 12;
            sub_0000000143799840(&f, h ? h : 12, 2);
            break;
        }
        case 106:
            sub_0000000143799840(&f, dt->yearDay + 1, 3);
            break;
        case 109:
            sub_0000000143799840(&f, dt->month + 1, 2);
            break;
        case 77:
            sub_0000000143799840(&f, dt->min, 2);
            break;
        case 112:
            if (dt->hour >= 12)
            {
                sub_0000000143799960(&f, (char*)"PM");
            }
            else
            {
                sub_0000000143799960(&f, (char*)"AM");
            }
            break;
        case 113:
            sub_0000000143799840(&f, dt->nsec / 1000, 6);
            break;
        case 83:
            sub_0000000143799840(&f, dt->sec, 2);
            break;
        case 84:
            sub_0000000143799750((Formatter*)(&f), (void*)"%H:%M:%S");
            break;
        case 119:
            sub_00000001437996F0((Formatter*)(&f), (unsigned char)((char)(*(unsigned char*)((char*)dt + 28)) + 48));
            break;
        case 121:
            sub_0000000143799840(&f, dt->year % 100, 2);
            break;
        case 89:
            sub_0000000143799840(&f, dt->year + 0x76C, 0);
            break;
        case 122:
        {
            unsigned int tz = dt->tzOffset >= 0 ? (unsigned int)dt->tzOffset : -dt->tzOffset;
            sub_00000001437996F0((Formatter*)(&f), dt->tzOffset >= 0 ? (unsigned char)43 : (unsigned char)45);
            sub_0000000143799840(&f, tz / 60, 2);
            sub_0000000143799840(&f, tz % 60, 2);
        }
        }
    }
    if (dstLen > (void*)0)
    {
        unsigned long long dstStrLen = f.reqStrLen < (void*)f.dstLen ? (unsigned long long)f.reqStrLen : f.dstLen - 1;
        ((Object_143798CE0_3*)((char*)f.dst + dstStrLen))->n00 = 0;
    }
    return f.reqStrLen;
}
