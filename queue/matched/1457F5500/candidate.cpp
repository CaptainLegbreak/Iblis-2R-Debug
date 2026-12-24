struct sub_00000001457F5500_String;

void sub_00000001457D2340(sub_00000001457F5500_String* pResult, const char* szFormat, const char* szValue);   // 0x00000001457D2340
extern const char* g_0000000149D0CF28;   // 0x0000000149D0CF28

// 0x00000001457F5500
sub_00000001457F5500_String* sub_00000001457F5500(sub_00000001457F5500_String* pResult)
{
    sub_00000001457D2340(pResult, "telemetry-sdk-cpp/%s", g_0000000149D0CF28);
    return pResult;
}
