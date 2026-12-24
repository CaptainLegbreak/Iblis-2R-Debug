// Starting point from Iblis-2R, Release 0x1412AF170 (another build of the same source): right about what the function does, not about Debug's exact form.
struct sub_0000000140486560_Stream;
sub_0000000140486560_Stream* sub_0000000140486560(sub_0000000140486560_Stream* pThis, const char* pData, long long nCount);   // 0x0000000140486560

// Writes a download result's name to the stream.
// 0x0000000145140F00
sub_0000000140486560_Stream* sub_0000000145140F00(sub_0000000140486560_Stream* pStream, int nResult)
{
    switch (nResult)
    {
    case 0:
        sub_0000000140486560(pStream, "Success", 7);
        break;
    case 1:
        sub_0000000140486560(pStream, "Pending", 7);
        break;
    case 2:
        sub_0000000140486560(pStream, "Canceled", 8);
        break;
    case 3:
        sub_0000000140486560(pStream, "Internal Error", 14);
        break;
    case 4:
        sub_0000000140486560(pStream, "Bad url", 7);
        break;
    case 5:
        sub_0000000140486560(pStream, "Failed to write file", 20);
        break;
    case 6:
        sub_0000000140486560(pStream, "Connection Failed", 17);
        break;
    case 7:
        sub_0000000140486560(pStream, "Timeout", 7);
        break;
    case 8:
        sub_0000000140486560(pStream, "HTTP Failed", 11);
        break;
    case 9:
        sub_0000000140486560(pStream, "404 File Not Found", 18);
        break;
    }
    return pStream;
}
