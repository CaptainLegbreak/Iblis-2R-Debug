// Starting point from Iblis-2R, Release 0x1410C1C20 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000144AAFFD0  maps a libcurl result to the game's error code (an HTTP 404 gets its own code).

int sub_0000000140AFC370(void* pObject, int nValue, ...);

// 0x0000000144AAFFD0
int sub_0000000144AAFFD0(void* pCurl, int nResult)
{
    switch (nResult)
    {
    case 0:
        return 0;
    case 23:
        return 0x36B6;
    case 42:
        return 0x36B5;
    case 3:
        return 0x36B4;
    case 5:
    case 6:
    case 7:
        return 0x36B1;
    case 28:
        return 0x36B2;
    case 22:
    {
        long nResponseCode;
        if (sub_0000000140AFC370(pCurl, 0x200002, &nResponseCode) == 0 && nResponseCode == 404)
            return 0x3844;
        break;
    }
    }
    return 0x36B3;
}
