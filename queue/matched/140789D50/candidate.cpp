// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_140789D50;
struct Object_140789D50_1;
struct Object_140789D50
{
    char _unk0x00[0xD2];
    unsigned char nD2;                  // 0xD2
};
struct Object_140789D50_1
{
    void* p00;                          // 0x00
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
bool sub_0000000140F8E2D0(void*, void*);   // 0x0000000140F8E2D0

// 0x0000000140789D50
bool sub_0000000140789D50(Object_140789D50_1* pArg1)
{
    void* pLocal1 = &((Object_140789D50*)GetGlobalInitParams())->nD2;
    void* pLocal2 = pArg1->p00;
    return sub_0000000140F8E2D0(pLocal2, pLocal1);
}
