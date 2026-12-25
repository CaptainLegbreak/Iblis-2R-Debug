// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_000000014299B9A0(void*, void*);   // 0x000000014299B9A0
void sub_000000014299C340(void*);   // 0x000000014299C340
void* sub_000000014299FED0(void*, void*, long long*, int);   // 0x000000014299FED0

// 0x000000014299B940
void sub_000000014299B940(void* pArg1)
{
    long long nLocal1 = 0;
    void* pLocal2 = sub_000000014299FED0(pArg1, (void*)"rb", &nLocal1, 0);
    if (!pLocal2)
    {
        return;
    }
    sub_000000014299B9A0(pLocal2, (void*)nLocal1);
    sub_000000014299C340(pLocal2);
}
