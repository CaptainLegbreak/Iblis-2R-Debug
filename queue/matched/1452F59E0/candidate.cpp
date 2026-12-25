// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall FileTimeToLocalFileTime(void*, void*);
struct Object_1452F59E0;
struct Object_1452F59E0
{
    void* p00;                          // 0x00
};

void* sub_00000001452F5D10(void*);   // 0x00000001452F5D10
void sub_00000001452F5D50(void*, long long);   // 0x00000001452F5D50

// 0x00000001452F59E0
void sub_00000001452F59E0(Object_1452F59E0* pArg1)
{
    void* pLocal1;
    sub_00000001452F5D50(&pLocal1, (long long)pArg1->p00);
    void* pLocal2;
    FileTimeToLocalFileTime(&pLocal1, &pLocal2);
    pArg1->p00 = sub_00000001452F5D10(&pLocal2);
}
