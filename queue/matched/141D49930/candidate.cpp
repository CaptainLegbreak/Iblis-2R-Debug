struct Stream_1407A5490;
int sub_0000000141D4AF80(Stream_1407A5490* pStream, bool bRewind);   // 0x0000000141D4AF80

// 0x0000000141D49930
int sub_0000000141D49930(void* pThis, void* pArg)
{
    return sub_0000000141D4AF80((Stream_1407A5490*)pArg, true) ? 1000 : 0;
}
