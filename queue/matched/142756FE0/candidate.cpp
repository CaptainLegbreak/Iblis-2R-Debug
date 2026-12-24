struct Reader_140FF6AB0 { void* vtbl; const float* pData; unsigned int nPos; };

// 0x0000000142756FE0
float sub_0000000142756FE0(Reader_140FF6AB0* pThis)
{
    return pThis->pData[pThis->nPos++];
}
