struct Reader140F41660
{
    void* p0;
    const float* pCursor;
};

// 0x0000000142332A90
float sub_0000000142332A90(Reader140F41660* pThis)
{
    return *pThis->pCursor++;
}
