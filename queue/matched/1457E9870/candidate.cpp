// iblis: std:c++17
#include <windows.h>
#include <oleauto.h>
#include <wbemidl.h>

struct Allocator_140335370
{
    Allocator_140335370();              // 0x0000000140335370
    char a00;                           // 0x00
};
struct Allocator_14337AD30
{
    Allocator_14337AD30();              // 0x000000014337AD30
    char a00;                           // 0x00
};
struct Text_140339830
{
    Text_140339830(const char*, const Allocator_140335370& = Allocator_140335370());   // 0x00000001403353E0
    Text_140339830(const Text_140339830&);
    ~Text_140339830();                  // 0x0000000140335510
    long long a00[5];                   // 0x00
};
struct Wide_14337E900
{
    Wide_14337E900(const wchar_t*, const Allocator_14337AD30& = Allocator_14337AD30());   // 0x000000014337AD40
    ~Wide_14337E900();                  // 0x000000014337E900
    long long a00[7];                   // 0x00
};
struct Stream_1403BD1A0
{
    Stream_1403BD1A0& operator<<(int);  // 0x0000000140A1BFF0
    char a00[0x98];                     // 0x00
};
struct StreamEnd_14487F5D0
{
    Stream_1403BD1A0& operator<<(Stream_1403BD1A0& (*)(Stream_1403BD1A0&));   // 0x000000014487F5D0
};
struct StreamPointer_14487F600
{
    Stream_1403BD1A0& operator<<(const void*);   // 0x000000014487F600
};
namespace StreamText
{
    Stream_1403BD1A0& operator<<(Stream_1403BD1A0&, const char*);   // 0x00000001403BD1A0
}
namespace StreamString
{
    Stream_1403BD1A0& operator<<(Stream_1403BD1A0&, const Text_140339830&);   // 0x00000001403BD140
}
using namespace StreamText;
using namespace StreamString;

extern Stream_1403BD1A0 g_000000014B8A0850;   // 0x000000014B8A0850
void sub_00000001457EEDC0(IWbemClassObject**);   // 0x00000001457EEDC0
Text_140339830 sub_000000014376F6D0(int);   // 0x000000014376F6D0
// iblis: differs the classes the calls show
Text_140339830&& operator+(const char*, Text_140339830&&);   // 0x000000014037A820
// iblis: differs the classes the calls show
Text_140339830 sub_00000001457E2E20(const Wide_14337E900&);   // 0x00000001457E2E20
// iblis: differs the classes the calls show
Stream_1403BD1A0& sub_000000014487EC50(Stream_1403BD1A0&);   // 0x000000014487EC50
// iblis: differs the classes the calls show

struct Wmi_1457EA250
{
    void sub_00000001457E9870(IWbemClassObject*);   // 0x00000001457E9870
    void sub_00000001457EA250(const Text_140339830&, HRESULT, DWORD, const Text_140339830&);   // 0x00000001457EA250
};

// 0x00000001457E9870
void Wmi_1457EA250::sub_00000001457E9870(IWbemClassObject* pObject)
{
    if (false)
    {
        sub_00000001457EEDC0(&pObject);
    }
    if (pObject)
    {
        SAFEARRAY* pNames;
        HRESULT hr = pObject->GetNames(nullptr, 0, nullptr, &pNames);
        sub_00000001457EA250("GetNames", hr, GetLastError(), "dump");
        if (hr >= 0)
        {
            long nLower;
            hr = SafeArrayGetLBound(pNames, 1, &nLower);
            sub_00000001457EA250("SafeArrayGetLBound", hr, GetLastError(), "dump");
            if (hr >= 0)
            {
                long nUpper;
                hr = SafeArrayGetUBound(pNames, 1, &nUpper);
                sub_00000001457EA250("SafeArrayGetUBound", hr, GetLastError(), "dump");
                if (hr >= 0)
                {
                    BSTR* pszNames;
                    hr = SafeArrayAccessData(pNames, (void**)&pszNames);
                    sub_00000001457EA250("SafeArrayAccessData", hr, GetLastError(), "dump");
                    int nName = 0;
                    if (hr >= 0)
                    {
                        for (nName = nLower; nName < nUpper; ++nName)
                        {
                            CIMTYPE nType;
                            VARIANT tValue;
                            hr = pObject->Get(pszNames[nName], 0, &tValue, &nType, nullptr);
                            sub_00000001457EA250("Get:" + sub_000000014376F6D0(nName), hr, GetLastError(), "dump");
                            if (nType == CIM_STRING)
                            {
                                (StreamEnd_14487F5D0&)((g_000000014B8A0850 << "debug: " << "Name [") << nName << "]='" << sub_00000001457E2E20(pszNames[nName]) << "'='" << (tValue.bstrVal == nullptr ? Text_140339830("null") : sub_00000001457E2E20(tValue.bstrVal)) << "'") << sub_000000014487EC50;
                            }
                            else if (nType == (CIM_FLAG_ARRAY | CIM_STRING))
                            {
                                (StreamEnd_14487F5D0&)((g_000000014B8A0850 << "debug: " << "Name [") << nName << "]='" << sub_00000001457E2E20(pszNames[nName]) << "'=") << sub_000000014487EC50;
                                VARIANT tMaximum;
                                hr = pObject->Get(L"Max", 0, &tMaximum, nullptr, nullptr);
                                sub_00000001457EA250("Get:Max:" + sub_000000014376F6D0(nName), hr, GetLastError(), "dump");
                                BSTR* pszValues = tValue.pbstrVal;
                                for (int nValue = 0; nValue < tMaximum.lVal; ++nValue)
                                {
                                    if (pszValues[nValue])
                                    {
                                        (StreamEnd_14487F5D0&)((StreamPointer_14487F600&)((g_000000014B8A0850 << "[") << nValue << "]='") << pszValues[nValue] << "'") << sub_000000014487EC50;
                                    }
                                }
                            }
                            VariantClear(&tValue);
                        }
                        hr = SafeArrayUnaccessData(pNames);
                    }
                }
            }
        }
    }
}
