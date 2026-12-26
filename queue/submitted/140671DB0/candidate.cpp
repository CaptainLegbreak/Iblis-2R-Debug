// 0x0000000140671DB0  Source/D2Client/Debug/DebugPanel.cpp

struct Arg_1406711E0
{
    unsigned char n00;                      // 0x00
};
struct Static_1406711E0
{
    Static_1406711E0(unsigned char nArg);   // 0x0000000140671410
    void* _unk0x00[2];                      // 0x00
};

// 0x0000000140671DB0
void* sub_0000000140671DB0()
{
    static Static_1406711E0 s_t149E899B8(Arg_1406711E0{}.n00);
    return &s_t149E899B8;
}
