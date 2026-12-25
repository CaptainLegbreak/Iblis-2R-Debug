// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall closesocket(void*);
struct Object_142A15650;
struct Object_142A15650
{
    void* p00;                          // 0x00
};

void sub_0000000142A15800(void*);   // 0x0000000142A15800

// 0x0000000142A15650
void sub_0000000142A15650(Object_142A15650* pArg1)
{
    if (pArg1)
    {
        closesocket(pArg1->p00);
        sub_0000000142A15800(pArg1);
    }
}
