// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437A40B0;
struct Object_1437A40B0_1;
struct Bits32_0_24 { unsigned int b : 24; };
struct Object_1437A40B0
{
    unsigned int n00;                   // 0x00
};
struct Object_1437A40B0_1
{
    unsigned short n00;                 // 0x00
};

bool sub_00000001437A4D20(unsigned short);   // 0x00000001437A4D20
bool sub_00000001437A4DA0(unsigned int);   // 0x00000001437A4DA0

// 0x00000001437A40B0
int sub_00000001437A40B0(unsigned int in, Object_1437A40B0_1* out, Object_1437A40B0* state)
{
    if (!(state->n00 >> 24 & 3))
    {
        if (!sub_00000001437A4DA0(in))
        {
            return 3;
        }
        if (in < 0x10000)
        {
            if (sub_00000001437A4D20(*(unsigned short*)&in))
            {
                return 3;
            }
            out->n00 = *(unsigned short*)&in;
            return 0;
        }
        ((Bits32_0_24*)&state->n00)->b = in;
        state->n00 = state->n00 & 0xFCFFFFFF | 0x1000000;
        state->n00 = state->n00 & 0xCFFFFFFF | 0x10000000;
        out->n00 = (unsigned short)(((state->n00 & 0xFFFFFF) >> 16) - 1 << 6 | 0xD800 | (state->n00 & 0xFFFFFF & 0xFFFF) >> 10);
        return 2;
    }
    state->n00 &= 0xFCFFFFFF;
    state->n00 &= 0xCFFFFFFF;
    out->n00 = (unsigned short)(state->n00 & 0xFFFFFF & 1023 | 0xDC00);
    return 0;
}
