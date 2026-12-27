// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14377DD70;
struct Object_14377DD70
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001437D3060(void*, void*, double);   // 0x00000001437D3060

// 0x000000014377DD70
void* sub_000000014377DD70(void* dst, void* len, double n)
{
    void* length = sub_00000001437D3060(dst, len, n);
    if (len > (void*)0)
    {
        void* pLocal2 = dst;
        ((Object_14377DD70*)((char*)pLocal2 + (length < len ? (long long)length : 0)))->n00 = 0;
    }
    return length;
}
