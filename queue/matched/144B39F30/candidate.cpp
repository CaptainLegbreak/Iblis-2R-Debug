// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void* __stdcall socket(int, int, int);

bool sub_0000000144B3A950(int, int*);   // 0x0000000144B3A950
bool sub_0000000144B3ADC0(int, int*);   // 0x0000000144B3ADC0
bool sub_0000000144B3AFF0(int, int*);   // 0x0000000144B3AFF0

// 0x0000000144B39F30
void* sub_0000000144B39F30(int nArg1, int nArg2, int nArg3)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    int nLocal3 = 0;
    if (!sub_0000000144B3A950(nArg1, &nLocal1) || !sub_0000000144B3ADC0(nArg2, &nLocal2) || !sub_0000000144B3AFF0(nArg3, &nLocal3))
    {
        return (void*)0xFFFFFFFFFFFFFFFFULL;
    }
    return socket(nLocal1, nLocal2, nLocal3);
}
