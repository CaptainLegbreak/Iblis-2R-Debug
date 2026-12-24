// 0x0000000143E35C80  stores two values at +0x4590 and +0x4594 of the block 0x14144B3F0 returns
// Shape of the verified 0x14144B530 (a byte at +0x46B0 of the same block).

struct sub_0000000143E35C80_Block
{
    char _unk0x0000[0x4590];
    int nField4590;                                  // +0x4590
    int nField4594;                                  // +0x4594
};

void* sub_0000000143E33980();   // 0x0000000143E33980

// 0x0000000143E35C80
void sub_0000000143E35C80(int nValue4590, int nValue4594)
{
    ((sub_0000000143E35C80_Block*)sub_0000000143E33980())->nField4590 = nValue4590;
    ((sub_0000000143E35C80_Block*)sub_0000000143E33980())->nField4594 = nValue4594;
}
