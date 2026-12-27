// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001437AAA10(void*, void*, void*, void*);   // 0x00000001437AAA10

// 0x00000001437AB8E0
void* sub_00000001437AB8E0(void* dst, void* len, unsigned long long duration)
{
    bool negative = (long long)duration < 0;
    unsigned long long n = negative ? 0 - duration : duration;
    unsigned long long f = n % 0xF4240 + 0xF4240;
    n /= 0xF4240;
    unsigned long long i = negative ? 0 - n : n;
    while (!(f % 10))
    {
        f /= 10;
    }
    return sub_00000001437AAA10(dst, len, (void*)i, (void*)f);
}
