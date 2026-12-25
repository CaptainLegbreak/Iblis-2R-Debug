// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140369E70;
struct Object_140369E70
{
    bool b00;                               // 0x00
    char _unk0x01;
    short _unk0x02;
    int _unk0x04;
    void* _unk0x08[1];
};

extern int gfGameRunning;   // 0x0000000149D2BB08
bool sub_0000000140403640(unsigned char, unsigned char);   // 0x0000000140403640
void sub_0000000140412150(unsigned char);   // 0x0000000140412150

// 0x0000000140369E70
bool sub_0000000140369E70()
{
    Object_140369E70 tLocal1;
    if (gfGameRunning != 0 && !(tLocal1.b00 = sub_0000000140403640(0, 1)))
    {
        sub_0000000140412150(0);
        return sub_0000000140403640(1, 0);
    }
}
