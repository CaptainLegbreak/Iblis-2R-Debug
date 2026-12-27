// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143748270;
struct Bits32_0_24 { unsigned int b : 24; };
struct Object_143748270
{
    unsigned int n00;                   // 0x00
};

void sub_00000001437493B0(void*, void*, void*);   // 0x00000001437493B0
void sub_0000000143749530(void*, void*, void*);   // 0x0000000143749530
bool sub_0000000143749690(unsigned short);   // 0x0000000143749690
bool utf32_is_valid(unsigned int);   // 0x0000000143749710

namespace stdext { void* to_utf16(void* pArg1, unsigned int in, Object_143748270* state); }

// 0x0000000143748270
void* stdext::to_utf16(void* pArg1, unsigned int in, Object_143748270* state)
{
    if (!(state->n00 >> 24 & 3))
    {
        if (!utf32_is_valid(in))
        {
            int nLocal1 = 3;
            alignas(2) unsigned short nLocal2 = 0;
            sub_0000000143749530(pArg1, &nLocal1, &nLocal2);
            return pArg1;
        }
        if (in < 0x10000)
        {
            if (sub_0000000143749690(*(unsigned short*)&in))
            {
                int nLocal3 = 3;
                alignas(2) unsigned short nLocal4 = 0;
                sub_0000000143749530(pArg1, &nLocal3, &nLocal4);
                return pArg1;
            }
            int nLocal5 = 0;
            unsigned short nLocal6 = *(unsigned short*)&in;
            sub_0000000143749530(pArg1, &nLocal5, &nLocal6);
            return pArg1;
        }
        ((Bits32_0_24*)&state->n00)->b = in;
        state->n00 = state->n00 & 0xFCFFFFFF | 0x1000000;
        state->n00 = state->n00 & 0xCFFFFFFF | 0x10000000;
        unsigned short high = (unsigned short)(((state->n00 & 0xFFFFFF) >> 16) - 1 << 6 | 0xD800 | (state->n00 & 0xFFFFFF & 0xFFFF) >> 10);
        int nLocal8 = 2;
        sub_00000001437493B0(pArg1, &nLocal8, &high);
        return pArg1;
    }
    state->n00 &= 0xFCFFFFFF;
    state->n00 &= 0xCFFFFFFF;
    int nLocal9 = 0;
    unsigned short nLocal10 = (unsigned short)(state->n00 & 0xFFFFFF & 1023 | 0xDC00);
    sub_0000000143749530(pArg1, &nLocal9, &nLocal10);
    return pArg1;
}
