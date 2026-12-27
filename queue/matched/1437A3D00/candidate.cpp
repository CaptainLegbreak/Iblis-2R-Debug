// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437A3D00;
struct Object_1437A3D00_1;
struct Bits32_0_24 { unsigned int b : 24; };
struct Bits32_24_2 { unsigned int : 24; unsigned int b : 2; };
struct Bits32_28_2 { unsigned int : 28; unsigned int b : 2; };
struct Object_1437A3D00
{
    unsigned int n00;                   // 0x00
};
struct Object_1437A3D00_1
{
    unsigned char n00;                  // 0x00
};

bool sub_00000001437A4DA0(unsigned int);   // 0x00000001437A4DA0

// 0x00000001437A3D00
int sub_00000001437A3D00(unsigned int in, Object_1437A3D00_1* out, Object_1437A3D00* state)
{
    if (!(state->n00 >> 24 & 3))
    {
        if (in < 128)
        {
            out->n00 = *(unsigned char*)&in;
            return 0;
        }
        if (!sub_00000001437A4DA0(in))
        {
            return 3;
        }
        ((Bits32_0_24*)&state->n00)->b = in;
        state->n00 = state->n00 & 0xFCFFFFFF | 0x1000000;
        ((Bits32_28_2*)&state->n00)->b = in < 0x800 ? 1 : (in < 0x10000 ? 2 : 3);
        switch (state->n00 >> 28 & 3)
        {
        case 1:
            out->n00 = (unsigned char)((state->n00 & 0xFFFFFF) >> 6 | 192);
            return 2;
        case 2:
            out->n00 = (unsigned char)((state->n00 & 0xFFFFFF) >> 12 | 224);
            return 2;
        case 3:
            out->n00 = (unsigned char)((state->n00 & 0xFFFFFF) >> 18 | 240);
            return 2;
        }
    }
    if ((((Bits32_28_2*)&state->n00)->b = (state->n00 >> 28 & 3) - 1))
    {
        ((Bits32_24_2*)&state->n00)->b = (state->n00 >> 24 & 3) + 1;
        out->n00 = (unsigned char)((state->n00 & 0xFFFFFF) >> (state->n00 >> 28 & 3) * 6 & 63 | 128);
        return 2;
    }
    state->n00 &= 0xFCFFFFFF;
    out->n00 = (unsigned char)(state->n00 & 0xFFFFFF & 63 | 128);
    return 0;
}
