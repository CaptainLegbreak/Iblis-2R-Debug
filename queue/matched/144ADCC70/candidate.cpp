// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144ADCC70;
struct Object_144ADCC70
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                  // 0x28
};

extern char g_000000014908E0E8[];   // 0x000000014908E0E8
void sub_0000000144ADFB50(void*);   // 0x0000000144ADFB50
void sub_0000000144ADFB70(void*);   // 0x0000000144ADFB70

// 0x0000000144ADCC70
void sub_0000000144ADCC70(Object_144ADCC70* pArg1)
{
    pArg1->p00 = g_000000014908E0E8;
    sub_0000000144ADFB70(&pArg1->n28);
    sub_0000000144ADFB50(&pArg1->n08);
}
