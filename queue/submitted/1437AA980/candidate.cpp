// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct timespec;
struct timespec
{
    long long tv_sec;                       // 0x00
    int tv_nsec;                            // 0x08
    char _unk0x0C[0x4];
};

// 0x00000001437AA980
void* sub_00000001437AA980(timespec* pArg1, unsigned long long systemTime)
{
    timespec ts = {};
    ts.tv_nsec = (int)(systemTime % 0x3B9ACA00);
    ts.tv_sec = systemTime / 0x3B9ACA00;
    *pArg1 = ts;
    return pArg1;
}
