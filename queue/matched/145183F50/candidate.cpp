struct Stream_1413147B0;
struct Map_1413144C0
{
    long long nStride;
    void* pFirst;
    void* pSecond;
    float fScale;

    Map_1413144C0();   // 0x00000001404764E0
};
struct Stream_1413147B0
{
    void SendHeaders(int nStatus, Map_1413144C0* pHeaders);   // 0x0000000145183D90
};
void sub_0000000140477370(Map_1413144C0* pDesc);   // 0x0000000140477370
struct Range_1413146C0;
void sub_0000000145184020(Stream_1413147B0* pObject, Range_1413146C0* pRange);   // 0x0000000145184020

// 0x0000000145183F50
void sub_0000000145183F50(Stream_1413147B0* pObject, void* pArg, int nKind)
{
    {
        Map_1413144C0 desc;
        pObject->SendHeaders(nKind, &desc);
        sub_0000000140477370(&desc);
    }
    sub_0000000145184020(pObject, (Range_1413146C0*)pArg);
}
