// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437E00F0;
struct Object_1437E00F0_1;
struct Object_1437E00F0_2;
struct Object_1437E00F0
{
    Object_1437E00F0() = default; Object_1437E00F0(int);
    int n00;                            // 0x00
    int _unk0x04;
    unsigned long long n08;             // 0x08
};
struct Object_1437E00F0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1437E00F0_2
{
    unsigned char n00;                  // 0x00
};

extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001437E00F0
void* sub_00000001437E00F0(long long num, void* buf, unsigned int destsize)
{
    if (destsize > 32)
    {
        destsize = 32;
    }
    char nbuf[32];
    unsigned long long e = (unsigned long long)(&nbuf[0]);
    Object_1437E00F0 thou;
    thou.n00 = 0;
    if (!num)
    {
        ((Object_1437E00F0_1*)e)->n00 = 48;
        ++e;
    }
    while (num)
    {
        if ((void*)e >= &((char*)((char*)&thou + 15))[destsize])
        {
            memset(buf, 42, (unsigned long long)(destsize - 1));
            ((unsigned char*)buf)[destsize - 1] = 0;
            return buf;
        }
        ((Object_1437E00F0_1*)e)->n00 = (unsigned char)(num % 10 + 48);
        ++e;
        num = num / 10;
        ++thou.n00;
        if (thou.n00 == 3 && num)
        {
            ((Object_1437E00F0_1*)e)->n00 = 44;
            ++e;
            thou.n00 = 0;
        }
    }
    thou.n08 = (unsigned long long)buf;
    while ((void*)e >= nbuf)
    {
        --e;
        ((Object_1437E00F0_2*)thou.n08)->n00 = ((Object_1437E00F0_1*)e)->n00;
        ++thou.n08;
    }
    ((Object_1437E00F0_2*)thou.n08)->n00 = 0;
    ++thou.n08;
    return buf;
}
