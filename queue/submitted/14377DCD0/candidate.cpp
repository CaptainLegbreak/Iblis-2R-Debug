// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14377DCD0;
struct Object_14377DCD0
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001437D2F80(void*, void*, float);   // 0x00000001437D2F80

// 0x000000014377DCD0
void* sub_000000014377DCD0(void* dst, void* len, float n)
{
    void* length = sub_00000001437D2F80(dst, len, n);
    if (len > (void*)0)
    {
        void* pLocal2 = dst;
        ((Object_14377DCD0*)((char*)pLocal2 + (length < len ? (long long)length : 0)))->n00 = 0;
    }
    return length;
}
