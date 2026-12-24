// Returns the size pair from 0x14014F1F0 (first) and 0x14014F200 (second) by value.

struct sub_000000014158F4B0_Size
{
    int nWidth;                                      // +0x00
    int nHeight;                                     // +0x04
};

int sub_0000000140536C90();   // 0x0000000140536C90
int sub_0000000140536CA0();   // 0x0000000140536CA0

// 0x000000014158F4B0
sub_000000014158F4B0_Size sub_000000014158F4B0()
{
    sub_000000014158F4B0_Size tSize;
    tSize.nWidth = sub_0000000140536C90();
    tSize.nHeight = sub_0000000140536CA0();
    return tSize;
}
