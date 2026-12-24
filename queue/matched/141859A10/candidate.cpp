// 0x0000000141859A10
bool sub_0000000141859A10(char* pLeft, char* pRight)
{
    return *(short*)(pLeft + 0x30) < *(short*)(pRight + 0x30);
}
