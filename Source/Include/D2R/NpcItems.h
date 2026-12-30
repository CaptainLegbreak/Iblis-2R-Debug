#pragma once
// What a townsman may sell: a row's lists in the data tables (0x1998), and the copy that his record in the game keeps (D2NpcRecordStrc).
struct D2NpcItemStrc
{
    unsigned char nMin;                     // 0x00  how many of it, plain
    unsigned char nMax;                     // 0x01
    unsigned char nMagicMin;                // 0x02  and how many magic ones
    unsigned char nMagicMax;                // 0x03
    unsigned int dwCode;                    // 0x04  the item's code
    unsigned char nMagicLevel;              // 0x08  from this level on magic ones too
};
