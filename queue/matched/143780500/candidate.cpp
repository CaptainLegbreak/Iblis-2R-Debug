// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143780500;
struct Object_143780500
{
    long long _unk0x00[2];
};

void sub_000000014377F6E0(unsigned char*, long long);   // 0x000000014377F6E0
int sub_000000014377FDA0(void*, void*, void*, void*);   // 0x000000014377FDA0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143780500
int sub_0000000143780500(void* dst, void* len, long long f)
{
    if (len > (void*)16)
    {
        sub_000000014377F6E0((unsigned char*)dst, f);
        ((unsigned char*)dst)[16] = 0;
        return 16;
    }
    Object_143780500 buffer;
    sub_000000014377F6E0((unsigned char*)(&buffer), f);
    return sub_000000014377FDA0(dst, len, &buffer, (void*)16);
}
