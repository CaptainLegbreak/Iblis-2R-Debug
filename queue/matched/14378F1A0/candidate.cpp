// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Registry_1409A3300;
struct Object_14378F1A0;
struct Object_14378F1A0_1;
struct Object_14378F1A0_2;
struct Object_14378F1A0
{
    char n00;                           // 0x00
};
struct Object_14378F1A0_1
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_14378F1A0_2
{
    unsigned char n00;                  // 0x00
};

void* bcStrCopy(Registry_1409A3300*, long long, void*);   // 0x0000000143776A30
// iblis: differs the result is used here
void* bcStrNCopy(void*, unsigned long long, void*, void*);   // 0x0000000143776AD0

// 0x000000014378F1A0
void* sub_000000014378F1A0(void* dst, unsigned long long dstLen, void* src, void* srcLen, void* ext)
{
    unsigned long long e = (unsigned long long)ext;
    while (e && ((Object_14378F1A0*)e)->n00 == 46)
    {
        ++e;
    }
    unsigned long long len = (unsigned long long)bcStrNCopy(dst, dstLen, src, srcLen);
    if (((Object_14378F1A0*)e)->n00 && dstLen > len + 2)
    {
        ((Object_14378F1A0_2*)((char*)dst + len))->n00 = 46;
        ++len;
        return bcStrCopy((Registry_1409A3300*)((char*)dst + len), dstLen - len, (void*)e);
    }
}
