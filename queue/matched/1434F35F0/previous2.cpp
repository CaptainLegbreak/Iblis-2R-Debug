// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434F35F0;
struct Object_1434F35F0_1;
struct Object_1434F35F0_2;
struct Object_1434F35F0
{
    long long _unk0x00[32];
};
struct Object_1434F35F0_1
{
    char _unk0x00[0x1C];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x113];
    Object_1434F35F0_2* p130;           // 0x130
};
struct Object_1434F35F0_2
{
    char _unk0x00[0x24];
    unsigned char n24;                  // 0x24
};

void* sub_0000000140901570(void*, void*);   // 0x0000000140901570
void* sub_00000001409015B0(void*, void*);   // 0x00000001409015B0
char const* ReadFileUnbuffered(int);   // 0x00000001434F22C0
int sub_00000001434F2530(void*, int, void*, int, void*, int);   // 0x00000001434F2530
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001437D66F0(int, void*, int, void*, unsigned char, int, int, int);   // 0x00000001437D66F0
// iblis: differs the caller passes 8 arguments

// 0x00000001434F35F0
unsigned int sub_00000001434F35F0(Object_1434F35F0_1* file, int location, void* buffer, int bytes)
{
    unsigned int bytesread;
    int cachedReadError = sub_00000001434F2530(file, location, buffer, bytes, &bytesread, 0);
    if (!cachedReadError)
    {
        return bytesread;
    }
    int rawReadError = sub_00000001434F2530(file, location, buffer, bytes, &bytesread, 1);
    if (!rawReadError)
    {
        return bytesread;
    }
    Object_1434F35F0 szDescription;
    sub_00000001409015B0(&szDescription, (void*)"File        = ");
    sub_0000000140901570(&szDescription, &file->n1C);
    sub_0000000140901570(&szDescription, (void*)"\nCached Read = ");
    sub_0000000140901570(&szDescription, (void*)ReadFileUnbuffered(cachedReadError));
    sub_0000000140901570(&szDescription, (void*)"\nRaw Read    = ");
    sub_0000000140901570(&szDescription, (void*)ReadFileUnbuffered(rawReadError));
    sub_00000001437D66F0(-0x7AEFFF7D, &file->p130->n24, -4, &szDescription, 0, 1, 0, 0x11111111);
    return 0;
}
