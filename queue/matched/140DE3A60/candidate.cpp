// Makes a callback that keeps two numbers and hands it on as the object the caller asked for.
struct D2TwoNumbers
{
    int nFirst;                             // 0x00
    int nSecond;                            // 0x04
    D2TwoNumbers(const int& nFirst, const int& nSecond);   // 0x0000000140DEADA0
};
struct D2Function_140DE3A60
{
    __int64 an00[5];                        // 0x00
    D2Function_140DE3A60(D2TwoNumbers tCallback);   // 0x0000000140DE9B70
    ~D2Function_140DE3A60();   // 0x0000000140BC1940
};
struct D2Holder_140DE3A60
{
    __int64 an00[5];                        // 0x00
    D2Holder_140DE3A60(D2Function_140DE3A60&& tFunction);   // 0x0000000140DEB200
    ~D2Holder_140DE3A60();
};

// 0x0000000140DE3A60
D2Holder_140DE3A60 sub_0000000140DE3A60(int nFirst, int nSecond)
{
    D2Function_140DE3A60 tFunction(D2TwoNumbers(nFirst, nSecond));
    return D2Holder_140DE3A60((D2Function_140DE3A60&&)tFunction);
}
