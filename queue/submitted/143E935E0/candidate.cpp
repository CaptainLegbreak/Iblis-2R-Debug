// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E936C0;
struct Object_143E935E0;
struct Object_143E935E0_1;
struct Object_143E935E0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2F];
    void* p30;                          // 0x30
};
struct Object_143E935E0_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x8F];
    unsigned char nB0;                  // 0xB0
};

extern Object_143E936C0* g_000000014B7FF210;   // 0x000000014B7FF210
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
bool sub_0000000143E9B780(void*, void*);   // 0x0000000143E9B780
bool sub_0000000143EA01D0(void*);   // 0x0000000143EA01D0
void* sub_0000000143EA0290(void*);   // 0x0000000143EA0290
void* sub_0000000143EA56C0(void*);   // 0x0000000143EA56C0

// 0x0000000143E935E0
int sub_0000000143E935E0()
{
    int nLocal1 = 0;
    Object_143E935E0* pLocal2 = (Object_143E935E0*)g_000000014B7FF210;
    while (pLocal2)
    {
        Object_143E935E0_1* pLocal3 = (Object_143E935E0_1*)sub_0000000143EA56C0(&pLocal2->n00);
        if (pLocal3 && !(pLocal3->n20 & 1))
        {
            void* pLocal4 = &pLocal3->nB0;
            sub_0000000143EA01D0(pLocal4) || (_wassert(L"data", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 0x9CA), 0);
            if (sub_0000000143E9B780(sub_0000000143EA0290(pLocal4), 0))
            {
                ++nLocal1;
            }
        }
        pLocal2 = (Object_143E935E0*)pLocal2->p30;
    }
    return nLocal1;
}
