struct Filter_1413B03F0;
void sub_00000001453618B0(Filter_1413B03F0* pThis, int nLevel, const char* szText);   // 0x00000001453618B0

// 0x0000000145356EC0
bool sub_0000000145356EC0(void* pSsl)
{
    sub_00000001453618B0((Filter_1413B03F0*)pSsl, 1, "This does not allow client to initiate renegotiation.");
    return false;
}
