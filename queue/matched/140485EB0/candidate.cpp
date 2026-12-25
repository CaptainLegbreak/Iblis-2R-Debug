// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404863D0;
struct Object_141999910;
struct Object_140485EB0;
struct Object_140485EB0_1;
struct Object_140485EB0
{
    long long _unk0x00[98];
};
struct Object_140485EB0_1
{
    void* p00;                          // 0x00
};

extern void* g_0000000149955800;   // 0x0000000149955800
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140367FA0(int);   // 0x0000000140367FA0
void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void sub_000000014041A880(void*);   // 0x000000014041A880
void sub_0000000140483AD0(void*, void*);   // 0x0000000140483AD0
void* sub_0000000140485370(void*, void*, void*);   // 0x0000000140485370
void sub_00000001404863D0(Object_1404863D0*);   // 0x00000001404863D0
void* sub_0000000140486430(void*);   // 0x0000000140486430
void sub_0000000140486560(void*, void*);   // 0x0000000140486560
void* sub_0000000141999910(Object_141999910*, void*, unsigned char);   // 0x0000000141999910
void* sub_00000001419FA7D0(void*);   // 0x00000001419FA7D0
int sub_00000001419FAAF0(void*, void*, int, void*);   // 0x00000001419FAAF0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140485EB0
void sub_0000000140485EB0(Object_140485EB0_1* pArg1, void* pArg2)
{
    void* pLocal1 = g_0000000149955800;
    void* pLocal2 = sub_0000000140367FA0(sub_0000000140367E00());
    Object_140485EB0 tLocal3;
    sub_0000000140485370(&tLocal3, pLocal2, pLocal1);
    void* pLocal4 = sub_0000000141999910((Object_141999910*)pArg2, &tLocal3, 0);
    void* pLocal5 = pArg1->p00;
    void* pLocal6 = sub_00000001419FA7D0(pLocal4);
    sub_0000000140486560(pLocal5, pLocal6);
    int nLocal7 = (int)(long long)sub_000000014039A0F0(pArg1->p00);
    void* pLocal8 = sub_0000000140486430(pArg1->p00);
    unsigned int nLocal9 = sub_00000001419FAAF0(pLocal4, pLocal8, nLocal7, 0);
    (void*)(unsigned long long)nLocal9 == sub_000000014039A0F0(pArg1->p00) || (_wassert(L"sz == loadBuffer.size()", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Msg.cpp", 322), 0);
    if (false)
    {
        sub_000000014041A880(&nLocal9);
    }
    void* pLocal10 = sub_000000014039A0F0(pArg1->p00);
    void* pLocal11 = sub_0000000140486430(pArg1->p00);
    sub_0000000140483AD0(pLocal11, pLocal10);
    sub_00000001404863D0((Object_1404863D0*)pArg1->p00);
}
