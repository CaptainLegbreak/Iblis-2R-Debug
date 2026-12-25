// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141999910;
struct Object_1404861C0;
struct Object_1404861C0_1;
struct Object_1404861C0_2;
struct Object_1404861C0
{
    void* p00;                          // 0x00
};
struct Object_1404861C0_1
{
    void* p00;                          // 0x00
    Object_1404861C0* p08;              // 0x08
};
struct Object_1404861C0_2
{
    long long _unk0x00[98];
};

extern void* g_0000000149955808;   // 0x0000000149955808
void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void sub_000000014041A880(void*);   // 0x000000014041A880
void* sub_0000000140485370(void*, void*, void*);   // 0x0000000140485370
void* sub_0000000140486430(void*);   // 0x0000000140486430
void sub_0000000140486560(void*, void*);   // 0x0000000140486560
void* sub_0000000141999910(Object_141999910*, void*, unsigned char);   // 0x0000000141999910
void* sub_00000001419FA7D0(void*);   // 0x00000001419FA7D0
int sub_00000001419FAAF0(void*, void*, int, void*);   // 0x00000001419FAAF0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404861C0
void sub_00000001404861C0(Object_1404861C0_1* pArg1, void* pArg2)
{
    Object_1404861C0_2 tLocal1;
    sub_0000000140485370(&tLocal1, pArg1->p08->p00, g_0000000149955808);
    void* pLocal2 = sub_0000000141999910((Object_141999910*)pArg2, &tLocal1, 0);
    void* pLocal3 = pArg1->p00;
    void* pLocal4 = sub_00000001419FA7D0(pLocal2);
    sub_0000000140486560(pLocal3, pLocal4);
    int nLocal5 = (int)(long long)sub_000000014039A0F0(pArg1->p00);
    void* pLocal6 = sub_0000000140486430(pArg1->p00);
    unsigned int nLocal7 = sub_00000001419FAAF0(pLocal2, pLocal6, nLocal5, 0);
    (void*)(unsigned long long)nLocal7 == sub_000000014039A0F0(pArg1->p00) || (_wassert(L"sz == loadBuffer.size()", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Msg.cpp", 355), 0);
    if (false)
    {
        sub_000000014041A880(&nLocal7);
    }
}
