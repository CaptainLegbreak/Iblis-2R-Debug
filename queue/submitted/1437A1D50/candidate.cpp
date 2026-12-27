// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437A1D50;
struct Object_1437A1D50
{
    unsigned long long n00;             // 0x00
    unsigned char n08;                  // 0x08
};


// 0x00000001437A1D50
void* _bcObjectPoolLowerBound(void* begin, void* end, unsigned long long needle)
{
    while (begin != end)
    {
        Object_1437A1D50* mid = (Object_1437A1D50*)((void**)begin + (((long long)((char*)end - (char*)begin) >> 3) / 2));
        if (mid->n00 < needle)
        {
            begin = &mid->n08;
        }
        else
        {
            end = mid;
        }
    }
    return begin;
}
