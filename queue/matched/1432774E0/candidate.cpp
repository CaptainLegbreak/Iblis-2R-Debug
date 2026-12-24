struct sub_0000000140967AC0Size
{
    int nWidth;
    int nHeight;
};

void sub_0000000143275EB0(void* p, int nWidth, int nHeight);   // 0x0000000143275EB0

// 0x00000001432774E0
int sub_00000001432774E0(const sub_0000000140967AC0Size* pSize, void* p)
{
    sub_0000000143275EB0(p, pSize->nWidth * 4, pSize->nHeight * 4);
    return 0;
}
