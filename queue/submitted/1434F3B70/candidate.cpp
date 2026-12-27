// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1434F3B70;
struct Reader_140AA3080;
struct Object_1434F3B70
{
    char _unk0x00[0x294];
    int n294;                               // 0x294
};
struct Reader_140AA3080
{
    char _unk0x00[0x130];
    Object_1434F3B70* pSource;              // 0x130
    char _unk0x138[0xC];
    unsigned int nLimit;                    // 0x144
    int nFlags;                             // 0x148
    char _unk0x14C[0x5C];
    int n1A8;                               // 0x1A8
    int n1AC;                               // 0x1AC
    int n1B0;                               // 0x1B0
    int n1B4;                               // 0x1B4
    int n1B8;                               // 0x1B8
    int n1BC;                               // 0x1BC
    unsigned char n1C0;                     // 0x1C0
    char _unk0x1C1[0x67];
    long long pBuffer;                      // 0x228
};

extern int g_000000014B07A1C8;   // 0x000000014B07A1C8
void* sub_00000001434F14E0(void*);   // 0x00000001434F14E0
unsigned int sub_00000001434F35F0(Reader_140AA3080*, unsigned int, void*, unsigned int);   // 0x00000001434F35F0
// iblis: differs the types here are placeholders, and the code is the same
unsigned int sub_00000001434F3790(Reader_140AA3080*, unsigned int);   // 0x00000001434F3790
int sub_00000001434F3870(Reader_140AA3080*, int, void*, unsigned int);   // 0x00000001434F3870
void sub_000000014351D580(void*);   // 0x000000014351D580
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014351D610(void*, void*, unsigned int);   // 0x000000014351D610
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001437EE220(int, void*, int);   // 0x00000001437EE220

// 0x00000001434F3B70
int sub_00000001434F3B70(Reader_140AA3080* file, int location, long long buffer, unsigned int bytes)
{
    if (file->nFlags & 0x1000000)
        return sub_00000001434F3870(file, location, (void*)buffer, bytes);
    if (file->pBuffer == 0)
        file->pBuffer = (long long)sub_00000001434F14E0(file->pSource);
    if (file->nLimit <= location)
        return 0;
    bytes = bytes < file->nLimit - location ? bytes : file->nLimit - location;
    if (location == 0)
    {
        if (file->n1B8 != 0 && g_000000014B07A1C8 != 0)
        {
            sub_000000014351D580(&file->n1C0);
            file->n1A8 = 0;
            file->n1BC = 2;
        }
        else if (file->n1AC != 0)
        {
            file->n1B4 = 0;
            file->n1A8 = 0;
            file->n1B0 = 2;
        }
    }
    unsigned int nLocal1 = 0;
    if (location & file->pSource->n294 - 1)
    {
        if (file->n1A8 != location)
        {
            if (file->n1B8 != 0 && file->n1BC != 1)
                file->n1BC = 3;
            else if (file->n1AC != 0 && file->n1B0 != 1)
                file->n1B0 = 1;
        }
        unsigned int nLocal2 = sub_00000001434F3790(file, location & ~(file->pSource->n294 - 1));
        unsigned int unalignedbytes = bytes < file->pSource->n294 - (location & file->pSource->n294 - 1) ? bytes : file->pSource->n294 - (location & file->pSource->n294 - 1);
        memcpy((void*)buffer, (const void*)((unsigned long long)(unsigned int)(location & file->pSource->n294 - 1) + file->pBuffer), unalignedbytes);
        if (file->n1BC == 2)
        {
            sub_000000014351D610(&file->n1C0, (void*)buffer, unalignedbytes);
            file->n1A8 = file->n1A8 + unalignedbytes;
        }
        else if (file->n1AC != 0 && file->n1B0 == 2)
        {
            file->n1B4 = sub_00000001437EE220(file->n1B4, (void*)buffer, unalignedbytes);
            file->n1A8 = file->n1A8 + unalignedbytes;
        }
        buffer = buffer + (unsigned long long)unalignedbytes;
        bytes -= unalignedbytes;
        if (nLocal2 != file->pSource->n294 || bytes == 0)
        {
            if (nLocal2 < (location & file->pSource->n294 - 1))
                return 0;
            return unalignedbytes < nLocal2 - (location & file->pSource->n294 - 1) ? unalignedbytes : nLocal2 - (location & file->pSource->n294 - 1);
        }
        nLocal1 = unalignedbytes;
        location = location + unalignedbytes;
    }
    unsigned int middlebytesread = 0;
    if (bytes != 0)
    {
        if (file->n1A8 != location)
        {
            if (file->n1B8 != 0 && file->n1BC != 1)
                file->n1BC = 3;
            else if (file->n1AC != 0 && file->n1B0 != 1)
                file->n1B0 = 1;
        }
        unsigned int middlebytes = bytes & ~(file->pSource->n294 - 1);
        middlebytesread = sub_00000001434F35F0(file, location, (void*)buffer, bytes & ~(file->pSource->n294 - 1));
        if (file->n1BC == 2)
        {
            sub_000000014351D610(&file->n1C0, (void*)buffer, middlebytesread);
            file->n1A8 = file->n1A8 + middlebytesread;
        }
        else if (file->n1AC != 0 && file->n1B0 == 2)
        {
            file->n1B4 = sub_00000001437EE220(file->n1B4, (void*)buffer, middlebytesread);
            file->n1A8 = file->n1A8 + middlebytesread;
        }
        buffer = buffer + (unsigned long long)middlebytes;
        bytes -= middlebytes;
        location = location + middlebytes;
        if (middlebytes != middlebytesread || bytes == 0)
            return nLocal1 + middlebytesread;
    }
    unsigned int lastbytesread = 0;
    if (bytes != 0)
    {
        if (file->n1A8 != location)
        {
            if (file->n1B8 != 0 && file->n1BC != 1)
                file->n1BC = 3;
            else if (file->n1AC != 0 && file->n1B0 != 1)
                file->n1B0 = 1;
        }
        unsigned int nLocal7 = sub_00000001434F3790(file, location);
        memcpy((void*)buffer, (const void*)file->pBuffer, bytes);
        lastbytesread = bytes < nLocal7 ? bytes : nLocal7;
        if (file->n1BC == 2)
        {
            sub_000000014351D610(&file->n1C0, (void*)buffer, lastbytesread);
            file->n1A8 = file->n1A8 + lastbytesread;
        }
        else if (file->n1AC != 0 && file->n1B0 == 2)
        {
            file->n1B4 = sub_00000001437EE220(file->n1B4, (void*)buffer, lastbytesread);
            file->n1A8 = file->n1A8 + lastbytesread;
        }
    }
    return nLocal1 + middlebytesread + lastbytesread;
}
