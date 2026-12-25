// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143664E00;
struct Object_143664E00
{
    long long _unk0x00[128];
};

void* sub_00000001436650B0(void*, int*);   // 0x00000001436650B0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143664E00
void sub_0000000143664E00(int nArg1, void* pArg2)
{
    Object_143664E00 tLocal1;
    sub_00000001436650B0(&tLocal1, &nArg1);
    LogWrite("aio", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\aio\\1.1.11\\src\\internal.cpp", 73, "%s Error (%u): %s", pArg2, nArg1, &tLocal1);
}
