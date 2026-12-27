// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434F9950;
struct Object_1434F9950
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001434F01A0();   // 0x00000001434F01A0

extern char g_0000000148207E00[];   // 0x0000000148207E00
extern char g_0000000148207F00[];   // 0x0000000148207F00

// 0x00000001434F9950
void sub_00000001434F9950(unsigned long long filename, void* hashTypes, void* results, unsigned char preserveSeparators)
{
    int nLocal1 = 0;
    for (; nLocal1 < 3; ++nLocal1)
    {
        ((int*)results)[nLocal1] = 0x7FED7FED;
    }
    if (!filename)
    {
        return;
    }
    void* sfilestatic = sub_00000001434F01A0();
    int nLocal3 = 0;
    int adjust[4];
    long long hashLookup[3];
    for (; nLocal3 < 3; ++nLocal3)
    {
        adjust[nLocal3] = -0x11111112;
        hashLookup[nLocal3] = (long long)((int*)sfilestatic + (((int*)hashTypes)[nLocal3] << 8));
    }
    void* inputNormalize = preserveSeparators ? g_0000000148207F00 : g_0000000148207E00;
    while ((char)((Object_1434F9950*)filename)->n00)
    {
        unsigned char ch = ((unsigned char*)inputNormalize)[(unsigned int)((Object_1434F9950*)filename)->n00];
        ++filename;
        int nLocal8 = 0;
        for (; nLocal8 < 3; ++nLocal8)
        {
            ((int*)results)[nLocal8] = ((int*)results)[nLocal8] + adjust[nLocal8] ^ ((int*)((void*)hashLookup[nLocal8]))[(unsigned int)ch];
            adjust[nLocal8] += ch + ((int*)results)[nLocal8] + (adjust[nLocal8] << 5) + 3;
        }
    }
}
