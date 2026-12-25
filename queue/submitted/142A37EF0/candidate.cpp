// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern void* g_000000014AFBF3C8;   // 0x000000014AFBF3C8
void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142A37EF0
void sub_0000000142A37EF0(unsigned char nArg1)
{
    if (false)
    {
        sub_0000000140BBFFF0(&nArg1);
    }
    if (g_000000014AFBF3C8)
    {
        void* pLocal1 = g_000000014AFBF3C8;
        int nLocal2 = ((int (*)(int))pLocal1)(nArg1);
        if (nLocal2)
        {
            LogWrite("bsSocket", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsConnectionNetSelect.cpp", 651, "Failed to set media streaming mode: %d", nLocal2);
        }
    }
}
