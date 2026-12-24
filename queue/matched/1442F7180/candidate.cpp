struct Triple_140DDC130
{
    int n00;
    int nX;
    int nY;
    int nZ;
};
void sub_00000001442F7310(int* pValue, int nMode, void* pContext);   // 0x00000001442F7310

// 0x00000001442F7180
void sub_00000001442F7180(Triple_140DDC130* pTriple, int nMode, void* pContext)
{
    sub_00000001442F7310(&pTriple->nX, nMode, pContext);
    sub_00000001442F7310(&pTriple->nY, nMode, pContext);
    sub_00000001442F7310(&pTriple->nZ, nMode, pContext);
}
