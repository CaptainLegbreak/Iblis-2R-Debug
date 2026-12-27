// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437E8B90;
struct Object_1437E8B90
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    char _unk0x04[0x2];
    unsigned short n06;                 // 0x06
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    unsigned short n0C;                 // 0x0C
    unsigned short n0E;                 // 0x0E
};

extern char g_0000000149AF2C38[];   // 0x0000000149AF2C38

// 0x00000001437E8B90
void sub_00000001437E8B90(void* logLineProc, void* logLineProcParam, Object_1437E8B90* time)
{
    char am_pm_char = time->n08 < 12 ? (unsigned char)65 : (unsigned char)80;
    unsigned short hour = time->n08;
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
    ((void (*)(void*, void*, void*, void*, int, int, int, int, int, int, int))pLocal3)(logLineProcParam, (void*)"%-10s%3s %2d, %4d %2d:%02d:%02d.%03d %cM", (void*)"Time:", (int*)g_0000000149AF2C38 + (time->n02 - 1), time->n06, time->n00, hour, time->n0A, time->n0C, time->n0E, am_pm_char);
}
