
struct Object_1418D6790;
struct Object_1418D6790
{
    char _unk0x00[0xA18];
    double aA18[1];
};

extern double g_0000000145FFB5E0[];   // 0x0000000145FFB5E0
double sub_00000001403E4B80();   // 0x00000001403E4B80

// 0x00000001418D6790
double sub_00000001418D6790(long long nArg1)
{
    if (nArg1 > 308)
    {
        return (double)sub_00000001403E4B80();
    }
    else
    {
        if (nArg1 < -323)
        {
            return 0.0f;
        }
    }
    return (double)g_0000000145FFB5E0[nArg1 + 323];
}
