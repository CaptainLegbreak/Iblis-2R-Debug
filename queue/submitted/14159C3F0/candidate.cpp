// iblis: std:c++17
#include <windows.h>
#include <malloc.h>

struct Token_14159C3F0
{
    virtual void vf0();
    virtual void vf1();
    virtual unsigned long Release();
};
struct Voice_14159C3F0
{
    virtual void vf0();
    virtual void vf1();
    virtual unsigned long Release();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual long SetVoice(Token_14159C3F0*);
    virtual void vf19();
    virtual long Speak(const wchar_t*, unsigned long, unsigned long*);
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual long SetRate(long);
    virtual void vf29();
    virtual long SetVolume(unsigned short);
};
struct Text_140339830
{
    Text_140339830();   // 0x0000000140339830
    ~Text_140339830();   // 0x0000000140335510
    long long a00[5];                   // 0x00
};

extern "C" const GUID g_00000001483CE9D0;   // 0x00000001483CE9D0
extern "C" const GUID g_00000001483CED30;   // 0x00000001483CED30
extern int g_000000014AAE20F0;   // 0x000000014AAE20F0
extern int g_000000014AAE20F4;   // 0x000000014AAE20F4
struct Event_1437ACB00
{
    bool sub_00000001437ACB00(void*);   // 0x00000001437ACB00
    void* p00;                          // 0x00
};
extern Event_1437ACB00 g_000000014AAE2588;   // 0x000000014AAE2588
// iblis: differs the classes the calls show
extern char g_000000014AAE2598[];   // 0x000000014AAE2598
void* c_str(void*);   // 0x000000014033DC20
bool sub_00000001403387D0(void*, int);   // 0x00000001403387D0
void* sub_00000001403622E0(void*);   // 0x00000001403622E0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* String_000000014005D040(void*, const Text_140339830&);   // 0x00000001403B6390
// iblis: differs the classes the calls show
int sub_0000000140F4C2D0();   // 0x0000000140F4C2D0
Text_140339830 sub_000000014159C940();   // 0x000000014159C940
// iblis: differs the classes the calls show
int sub_00000001415A35C0(const wchar_t*, const wchar_t*, const wchar_t*, Token_14159C3F0**);   // 0x00000001415A35C0
// iblis: differs the classes the calls show
void sub_000000014378FA70(void*);   // 0x000000014378FA70
int sub_000000014378FBE0(int);   // 0x000000014378FBE0
void sub_000000014378FC10();   // 0x000000014378FC10

// 0x000000014159C3F0
unsigned long sub_000000014159C3F0(void* pArg1)
{
    sub_000000014378FA70((void*)"D2ChatList:TextToSpeech");
    sub_000000014378FBE0(2);
    CoInitialize(nullptr);
    Voice_14159C3F0* pVoice = nullptr;
    HRESULT hr = CoCreateInstance(g_00000001483CED30, nullptr, CLSCTX_ALL, g_00000001483CE9D0, (void**)&pVoice);
    const wchar_t* aszCategories[] = {
        L"HKEY_LOCAL_MACHINE\\SOFTWARE\\Microsoft\\Speech\\Voices",
        L"HKEY_LOCAL_MACHINE\\SOFTWARE\\Microsoft\\Speech_OneCore\\Voices" };
    const wchar_t* aszLanguages[][4] = {
        { L"Language=409", L"Language=809", L"Language=1009", L"Language=4009" },
        { L"Language=407" },
        { L"Language=C0A" },
        { L"Language=40C", L"Language=C0C" },
        { L"Language=410" },
        { L"Language=412" },
        { L"Language=415" },
        { L"Language=419" },
        { L"Language=804", L"Language=C04" },
        { L"Language=404" },
        { L"Language=80A" },
        { L"Language=411" },
        { L"Language=416" },
    };
    Token_14159C3F0* pToken = nullptr;
    int nLocale = sub_0000000140F4C2D0();
    for (const wchar_t* szCategory : aszCategories)
    {
        if (!pToken && SUCCEEDED(hr))
        {
            for (const wchar_t* szLanguage : aszLanguages[nLocale])
            {
                if (szLanguage && SUCCEEDED(sub_00000001415A35C0(szCategory, szLanguage, nullptr, &pToken)))
                {
                    pVoice->SetVoice(pToken);
                    break;
                }
            }
        }
    }
    while (!sub_00000001403387D0(g_000000014AAE2598, 5))
    {
        void* pTimeout = sub_00000001403622E0((void*)500);
        if (g_000000014AAE2588.sub_00000001437ACB00(pTimeout))
        {
            Text_140339830 szText;
            while (!sub_00000001403975D0(String_000000014005D040(&szText, sub_000000014159C940())))
            {
                wchar_t* wszText = (wchar_t*)_alloca(256 * sizeof(wchar_t));
                MultiByteToWideChar(CP_UTF8, 0, (char*)c_str(&szText), -1, wszText, 256);
                if (SUCCEEDED(hr))
                {
                    pVoice->SetRate(g_000000014AAE20F0);
                    pVoice->SetVolume((unsigned short)g_000000014AAE20F4);
                    pVoice->Speak(wszText, 1, nullptr);
                }
            }
        }
        else
        {
            sub_000000014378FC10();
        }
    }
    if (pVoice)
    {
        pVoice->Release();
    }
    if (pToken)
    {
        pToken->Release();
    }
    return 0;
}
