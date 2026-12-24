struct Reader_140FF6FE0 { const float* pData; unsigned int nPos; };

// 0x00000001427587D0
float sub_00000001427587D0(Reader_140FF6FE0* pThis)
{
    return pThis->pData[pThis->nPos++];
}
