// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x000000014355A9F0
void* sub_000000014355A9F0(void* destPtr, void* sourcePtr, unsigned int count)
{
    if (count)
    {
        return memcpy(destPtr, sourcePtr, (unsigned long long)count << 3);
    }
}
