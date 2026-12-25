// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144300A10;
struct Object_144300A10
{
    long long _unk0x00[512];
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_0000000144300920(void*, void*, void*, void*, void*, int, void*, int, int, int);   // 0x0000000144300920
void sub_0000000144300DF0(unsigned char*, long long, unsigned char*, long long, void*, int, void*, int, int, int);   // 0x0000000144300DF0
// iblis: differs the caller passes 4 bytes

// 0x0000000144300A10
void sub_0000000144300A10(void* pArg1, void* pArg2, void* pArg3, long long nArg4, void* pArg5, int nArg6, void* pArg7, int nArg8, int nArg9, int nArg10)
{
    nArg9 <= 64 || (_wassert(L"w <= 64", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vpx_dsp\\vpx_convolve.c", 236), 0);
    nArg10 <= 64 || (_wassert(L"h <= 64", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vpx_dsp\\vpx_convolve.c", 237), 0);
    Object_144300A10 tLocal1;
    sub_0000000144300920(pArg1, pArg2, &tLocal1, (void*)64, pArg5, nArg6, pArg7, nArg8, nArg9, nArg10);
    sub_0000000144300DF0((unsigned char*)(&tLocal1), 64, (unsigned char*)pArg3, nArg4, 0, 0, 0, 0, nArg9, nArg10);
}
