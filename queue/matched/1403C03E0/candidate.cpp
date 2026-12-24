// Returns, by value, an object 0x140076190 builds from this pair's two halves.

struct sub_00000001403C03E0_Result
{
    void* pValue;                                    // +0x00

    sub_00000001403C03E0_Result(void* pFirst, void* pSecond);   // 0x00000001403BEC40
};

struct sub_00000001403C03E0_Pair
{
    void* pFirst;                                    // +0x00
    void* pSecond;                                   // +0x08

    sub_00000001403C03E0_Result Make();
};

// 0x00000001403C03E0
sub_00000001403C03E0_Result sub_00000001403C03E0_Pair::Make()
{
    return sub_00000001403C03E0_Result(pFirst, pSecond);
}
