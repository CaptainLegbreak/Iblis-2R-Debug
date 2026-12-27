// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "malloc.h"

struct Object_1437D9920;
struct Object_1437D9920
{
    unsigned char n00;                  // 0x00
};

unsigned long long SStrLen(char const*);   // 0x00000001403B7930
int sub_0000000143791970(void**, void*, int, int*);   // 0x0000000143791970

// 0x00000001437D9920
void sub_00000001437D9920(void* logfile, void* message)
{
    unsigned long long messagesize = SStrLen((char const*)message);
    void* convertedmessage = _alloca(messagesize * 2 + 4);
    unsigned int convertedsize = 0;
    ((unsigned char*)convertedmessage)[convertedsize] = 13;
    ++convertedsize;
    ((unsigned char*)convertedmessage)[convertedsize] = 10;
    ++convertedsize;
    char prevc = 0;
    unsigned long long i = 0;
    for (; i < messagesize; ++i)
    {
        char c = (char)((Object_1437D9920*)((char*)message + i))->n00;
        if (c == 10 && prevc != 13)
        {
            ((unsigned char*)convertedmessage)[convertedsize] = 13;
            ++convertedsize;
        }
        ((unsigned char*)convertedmessage)[convertedsize] = (unsigned char)c;
        ++convertedsize;
        prevc = c;
    }
    if (prevc != 10)
    {
        ((unsigned char*)convertedmessage)[convertedsize] = 13;
        ++convertedsize;
        ((unsigned char*)convertedmessage)[convertedsize] = 10;
        ++convertedsize;
    }
    ((unsigned char*)convertedmessage)[convertedsize] = 0;
    int nLocal8;
    int nLocal7 = sub_0000000143791970((void**)logfile, convertedmessage, convertedsize, &nLocal8);
}
