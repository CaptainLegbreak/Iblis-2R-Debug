// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141964680;
struct Object_141964680
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    char _unk0x18[0x18];
    unsigned char n30;                  // 0x30
};

extern char g_000000014ADDB290[];   // 0x000000014ADDB290
void* sub_0000000140491150(void*);   // 0x0000000140491150
int sub_0000000140905B70(void*, void*, ...);   // 0x0000000140905B70
void* sub_0000000141963AE0(void*, void*);   // 0x0000000141963AE0
int sub_0000000143701630();   // 0x0000000143701630
extern "C" unsigned long long strlen(const char*);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
extern "C" unsigned long long fwrite(const void*, unsigned long long, unsigned long long, void*);

// 0x0000000141964680
void sub_0000000141964680(Object_141964680* pArg1)
{
    pArg1->n00 == 1 || (_wassert(L"printMsg.msgType == LOG_TYPE_MESSAGE", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\LogManager.cpp", 813), 0);
    void* pLocal1 = sub_0000000140491150(&pArg1->n30);
    pLocal1 || (_wassert(L"p != nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\LogManager.cpp", 815), 0);
    void* pLocal2 = pLocal1;
    pLocal1 = (char*)pLocal1 + strlen((const char*)pLocal2) + 1;
    void* pLocal3 = pLocal1;
    int nLocal5;
    void* pLocal4 = sub_0000000141963AE0(pLocal2, &nLocal5);
    if (pLocal4)
    {
        if (pArg1->n04)
        {
            sub_0000000140905B70(pLocal4, (void*)"%02d:%02d:%02d.%03d  ", pArg1->n14, pArg1->n10, pArg1->n0C, pArg1->n08 / 0xF4240);
        }
        fwrite(pLocal3, strlen((const char*)pLocal3), 1, pLocal4);
        int nLocal6 = sub_0000000143701630();
        ((int*)g_000000014ADDB290)[nLocal5] = nLocal6;
    }
}
