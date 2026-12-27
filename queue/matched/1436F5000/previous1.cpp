// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall MapVirtualKeyW(int, int);
struct Object_1436F5000;
struct Bits32_0_30 { unsigned int b : 30; };
struct Bits32_30_1 { unsigned int : 30; unsigned int b : 1; };
struct Bits32_31_1 { unsigned int : 31; unsigned int b : 1; };
struct Object_1436F5000
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};

extern char g_000000014B085C60[];   // 0x000000014B085C60
void sub_00000001436F0FF0(void*, int, void*, void*, void*, void*);   // 0x00000001436F0FF0
void* sub_00000001436FE890(void*);   // 0x00000001436FE890
// iblis: differs the result is used here
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001436F5000
void sub_00000001436F5000(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    int nLocal1 = (int)((long long)pArg3 >> 16 & 255);
    unsigned int nLocal2 = MapVirtualKeyW(nLocal1, 1);
    if (((unsigned char*)g_000000014B085C60)[nLocal2 / 8] & 1 << nLocal2 % 8)
    {
        return;
    }
    int nLocal3 = *(int*)&pArg2;
    Object_1436F5000 tLocal4;
    memset(&tLocal4, 0, 24);
    ((Bits32_0_30*)&tLocal4.n00)->b = nLocal3;
    ((Bits32_30_1*)&tLocal4.n00)->b = ((unsigned short)((unsigned long long)pArg3 >> 16 & 0xFFFF) & 0x4000) != 0;
    ((Bits32_31_1*)&tLocal4.n00)->b = nArg4 != 0;
    tLocal4.n08 = *(int*)&pArg2;
    tLocal4.p10 = pArg3;
    void* pLocal5 = &tLocal4;
    sub_00000001436F0FF0(sub_00000001436FE890(pArg1), 2, pLocal5, 0, 0, 0);
}
