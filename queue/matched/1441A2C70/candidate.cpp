// 0x00000001441A2C70  releases the handle at +0x14 (0x1415FD1F0) when it is set, then marks it unset (-1)
// D2R-only (unidentified class).

struct sub_00000001441A2C70_Object
{
    char _unk0x00[0x14];
    int nHandle;                                       // +0x14

    void sub_00000001441A1DD0(int nHandle);   // 0x00000001441A1DD0
    void sub_00000001441A2C70();
};

// 0x00000001441A2C70
void sub_00000001441A2C70_Object::sub_00000001441A2C70()
{
    if (nHandle != -1)
    {
        sub_00000001441A1DD0(nHandle);
    }
    nHandle = -1;
}
