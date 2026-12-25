// std::any_of over an item's spell stats.
struct Object_140E6E320_Arg3
{
    void* apCaptured[4];                    // 0x00
    bool operator()(const short& wStat);   // 0x0000000140E6E1F0
};

// 0x0000000140E6E320
bool sub_0000000140E6E320(const short* pFirst, const short* pLast, Object_140E6E320_Arg3 tPredicate)
{
    for (; pFirst != pLast; ++pFirst)
    {
        if (tPredicate(*pFirst))
            return true;
    }
    return false;
}
