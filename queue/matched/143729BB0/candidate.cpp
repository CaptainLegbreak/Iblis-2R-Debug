// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct edid_t;
struct Object_143729BB0_1;
struct edid_t
{
    void* header;                           // 0x00
};
struct Object_143729BB0_1
{
    unsigned char n00;                      // 0x00
};


// 0x0000000143729BB0
bool edid_validate(edid_t* edid)
{
    if (edid->header != (void*)0xFFFFFFFFFFFF00LL)
    {
        return false;
    }
    unsigned char checksum = 0;
    unsigned long long p = (unsigned long long)edid;
    unsigned long long n = 0;
    for (; n < 128; ++n)
    {
        int nLocal4 = ((Object_143729BB0_1*)p)->n00;
        ++p;
        checksum = (unsigned char)(checksum + nLocal4);
    }
    if (checksum)
    {
        return false;
    }
    return true;
}
