// Starting point from Iblis-2R, Release 0x1414AFB50 (another build of the same source): right about what the function does, not about Debug's exact form.
extern bool g_0000000141C5BBF2;
long sub_0000000143B8DE40(); // 0x0000000143B8DE40
void sub_00000001414B7490();
long sub_00000001414B07B0(int nId);
long sub_0000000143B75520_SetValues(int nId, unsigned char second, unsigned char first); // 0x0000000143B75520

// 0x0000000143B71EA0
long sub_0000000143B71EA0_SetValues(int nId, const unsigned char* values)
{
    if (!(*(char*)&g_0000000141C5BBF2))
        return 0x80920005;
    if (!values)
        return 0x80920001;
    if (sub_0000000143B8DE40())
        return 0x809200FF;
    if (sub_00000001414B07B0(nId) < 0)
    {
        sub_00000001414B7490();
        return 0x80920003;
    }
    long result = sub_0000000143B75520_SetValues(nId, values[1], values[0]);
    sub_00000001414B7490();
    if (result < 0)
        return 0x809200FF;
    return result;
}
