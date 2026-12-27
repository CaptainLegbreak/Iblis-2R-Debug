// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437A4400;
struct Object_1437A4400_1;
struct Bits32_0_24 { unsigned int b : 24; };
struct Object_1437A4400
{
    unsigned int n00;                   // 0x00
};
struct Object_1437A4400_1
{
    int n00;                            // 0x00
};

bool sub_00000001437A4CB0(int);   // 0x00000001437A4CB0
bool sub_00000001437A4D20(unsigned short);   // 0x00000001437A4D20
bool sub_00000001437A4D60(unsigned short);   // 0x00000001437A4D60

// 0x00000001437A4400
int sub_00000001437A4400(unsigned short in, Object_1437A4400_1* out, Object_1437A4400* state)
{
    switch (state->n00 >> 26 & 3)
    {
    case 0:
        if (!sub_00000001437A4D20(in))
        {
            if (sub_00000001437A4CB0(in))
            {
                return 3;
            }
            out->n00 = in;
            return 0;
        }
        if (sub_00000001437A4D60(in))
        {
            return 3;
        }
        ((Bits32_0_24*)&state->n00)->b = (in & 1023) + 64;
        state->n00 = state->n00 & 0xF3FFFFFF | 0x4000000;
        state->n00 = state->n00 & 0xCFFFFFFF | 0x10000000;
        return 1;
    case 1:
    {
        state->n00 &= 0xF3FFFFFF;
        state->n00 &= 0xCFFFFFFF;
        if (!sub_00000001437A4D60(in))
        {
            return 3;
        }
        int nLocal1 = (state->n00 & 0xFFFFFF) << 10 | in & 1023;
        if (sub_00000001437A4CB0(nLocal1))
        {
            return 3;
        }
        ((Bits32_0_24*)&state->n00)->b = nLocal1;
        out->n00 = nLocal1;
        return 0;
    }
    default:
        return 3;
    }
}
