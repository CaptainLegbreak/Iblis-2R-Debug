// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


struct Static_1434F0220
{
    Static_1434F0220();   // 0x00000001434F0220
    ~Static_1434F0220();   // 0x00000001434F02C0
    void* _unk0x00[1];
};

// 0x00000001434F01A0
void* sub_00000001434F01A0()
{
    static Static_1434F0220 s_t14B07A1F0;
    return &s_t14B07A1F0;
}
