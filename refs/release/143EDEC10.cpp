// Starting point from Iblis-2R, Release 0x140C7BB20 (another build of the same source): right about what the function does, not about Debug's exact form.
unsigned long long sub_0000000140362210(const char*,unsigned long long); // 0x0000000140362210
struct Buffer_1405E7EA0;
void sub_00000001405E7EA0(Buffer_1405E7EA0*,const void*,unsigned long long);
struct Message{unsigned long long target,action;void*data;bool flag;};
struct UI{void**table;};
extern UI* g_0000000141E076A8;
struct IAllocator_0000000141527E90;
extern IAllocator_0000000141527E90 g_0000000141998D18;

// Sends the panel manager the message that opens the colour-blind calibration panel, with the panel's name as data.
// 0x0000000143EDEC10
void sub_0000000143EDEC10()
{
    auto action = sub_0000000140362210("penPanel", 0xaf64024c86022d1eull);
    auto target = sub_0000000140362210("anelManager", 0xaf640d4c86023fcfull);
    Message m;
    m.data = nullptr;
    m.flag = true;
    m.target = target;
    m.action = action;
    sub_00000001405E7EA0(reinterpret_cast<Buffer_1405E7EA0*>(&m), "ColorBlindCalibrationPanel", 0x1b);
    m.flag = true;
    if (g_0000000141E076A8)
    {
        using Dispatch = void (*)(UI*, Message*);
        reinterpret_cast<Dispatch>(g_0000000141E076A8->table[4])(g_0000000141E076A8, &m);
    }
    if (m.data)
    {
        using Free = void (*)(void*, void*);
        auto a = reinterpret_cast<void***>((char*)&g_0000000141998D18);
        reinterpret_cast<Free>((*a)[4])(a, m.data);
    }
}
