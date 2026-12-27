// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_00000001437AAA10(void*, void*, void*, void*);   // 0x00000001437AAA10

// 0x00000001437AB510
void* sub_00000001437AB510(void* dst, void* len, void* duration)
{
    bool negative = (long long)duration < 0;
    void* n = negative ? (void*)(0 - (long long)duration) : (void*)duration;
    unsigned long long f = (unsigned long long)n % 1 + 1;
    n = n;
    void* i = negative ? (void*)(0 - (long long)n) : (void*)n;
    while (!(f % 10))
    {
        f = f / 10;
    }
    return sub_00000001437AAA10(dst, len, i, (void*)f);
}
