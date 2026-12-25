// Gives a share of a value, at least one and never more than the value itself.
// iblis: std:c++17

int sub_000000014040F460(int, int, int, const char*, int);   // 0x000000014040F460
// iblis: differs the records it takes are written out in this unit

// 0x0000000140E9D440
int AICOLOSSAL_GetPercentAtLeastOne(int nValue, int nPercent)
{
#line 93 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiColossal.cpp"
    return (sub_000000014040F460(nValue, nPercent, 100, __FILE__, __LINE__) > 1 ? sub_000000014040F460(nValue, nPercent, 100, __FILE__, __LINE__) : 1) < nValue ? (sub_000000014040F460(nValue, nPercent, 100, __FILE__, __LINE__) > 1 ? sub_000000014040F460(nValue, nPercent, 100, __FILE__, __LINE__) : 1) : nValue;
}
