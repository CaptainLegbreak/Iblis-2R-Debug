// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14377BBB0;
struct Object_14377BBB0
{
    unsigned char n00;                  // 0x00
};

void* sub_000000014358F4C0(unsigned char*, void*);   // 0x000000014358F4C0
// iblis: differs the caller takes 8 bytes
void* sub_000000014377FE80(void*, void*, char);   // 0x000000014377FE80

// 0x000000014377BBB0
unsigned long long sub_000000014377BBB0(void* dst, void* len, Object_14377BBB0* pArg3)
{
    unsigned long long length = (unsigned long long)sub_000000014377FE80(dst, len, (char)pArg3->n00);
    if ((void*)length < len)
    {
        dst = (char*)dst + length;
        len = (char*)len - length;
    }
    else
    {
        len = 0;
    }
    return length + (long long)sub_000000014358F4C0((unsigned char*)dst, len);
}
