// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143705BD0;
struct Object_143705BD0_1;
struct Object_143705BD0_2;
struct Object_143705BD0
{
    void* _unk0x00[8];
};
struct Object_143705BD0_1
{
    long long _unk0x00[8];
};
struct Object_143705BD0_2
{
    char n00;                           // 0x00
};

void SStrCopySafe(void*, void*, long long);   // 0x00000001403358A0
// iblis: differs the caller passes 8 bytes
int IOsGetProcessorFeatures(void*);   // 0x00000001437070E0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000143AB13A0(int);   // 0x0000000143AB13A0

// 0x0000000143705BD0
void sub_0000000143705BD0(void* name, unsigned int len)
{
    Object_143705BD0 featuresRec;
    if (IOsGetProcessorFeatures(&featuresRec))
    {
        Object_143705BD0_1 tLocal3;
        unsigned long long p = (unsigned long long)(&tLocal3);
        while (sub_0000000143AB13A0(((Object_143705BD0_2*)p)->n00))
        {
            ++p;
        }
        SStrCopySafe(name, (void*)p, (unsigned long long)len);
        return;
    }
    SStrCopySafe(name, (void*)"(UNKNOWN)", (unsigned long long)len);
}
