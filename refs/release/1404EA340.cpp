// Starting point from Iblis-2R, Release 0x140128A60 (another build of the same source): right about what the function does, not about Debug's exact form.
void sub_00000001403B8B90(const char* szFormat, ...);   // 0x00000001403B8B90

extern bool g_0000000141DEBB1C;
extern bool g_0000000141DEBB1D;

// Frames drawn and the time they took, since the counter was turned on.
struct FrameCount_140128A60
{
    unsigned int nFrames;   // 0x00
    unsigned int nTime;     // 0x04
};
extern FrameCount_140128A60 g_0000000141E69C78;

// Turns the frame rate display on or off, once per key press.
// 0x00000001404EA340
void sub_00000001404EA340()
{
    if (g_0000000141DEBB1D || !g_0000000141DEBB1C)
    {
        g_0000000141DEBB1D = false;
        g_0000000141DEBB1C = !g_0000000141DEBB1C;
        if (g_0000000141DEBB1C)
        {
            g_0000000141E69C78.nFrames = 0;
            g_0000000141E69C78.nTime = 0;
        }
        sub_00000001403B8B90("Drawing FPS: %s", g_0000000141DEBB1C ? "Enabled" : "Disabled");
    }
    g_0000000141DEBB1D = true;
}
