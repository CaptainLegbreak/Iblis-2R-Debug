// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x510258];
    unsigned char n510258;                  // 0x510258
};

sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
bool sub_0000000143CBAB20(void*);   // 0x0000000143CBAB20

// 0x0000000143C5DA40
bool sub_0000000143C5DA40()
{
    bool bLocal1 = false;
    bLocal1 = sub_0000000143CBAB20(&sub_0000000143CA1600()->n510258);
    return bLocal1;
}
