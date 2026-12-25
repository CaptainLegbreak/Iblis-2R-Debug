// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418CC100;
struct First1281 { char _bytes[1281]; };   // the first member, set to 0 by the constructor
struct Object_1418CC100
{
    First1281 _m0;
    Object_1418CC100();
};

extern int g_0000000145FF9B50[];   // 0x0000000145FF9B50

// 0x00000001418CC100
Object_1418CC100::Object_1418CC100() : _m0()
{
    int nLocal1 = 0;
    int nLocal2 = 1;
    for (; nLocal2 <= 0x500; ++nLocal2)
    {
        if (nLocal2 <= ((int*)g_0000000145FF9B50)[nLocal1])
        {
            ((unsigned char*)this)[nLocal2] = *(unsigned char*)((char*)&nLocal1 + 0);
        }
        else
        {
            ++nLocal1;
            ((unsigned char*)this)[nLocal2] = *(unsigned char*)((char*)&nLocal1 + 0);
        }
    }
    return;
}
