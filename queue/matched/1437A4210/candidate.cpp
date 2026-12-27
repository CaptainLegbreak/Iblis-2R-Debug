// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437A4210;
struct Object_1437A4210_1;
struct Bits32_26_2 { unsigned int : 26; unsigned int b : 2; };
struct Bits32_28_2 { unsigned int : 28; unsigned int b : 2; };
struct Object_1437A4210
{
    unsigned int n00;                   // 0x00
};
struct Object_1437A4210_1
{
    int n00;                            // 0x00
};

bool sub_00000001437A4610(unsigned char, void*);   // 0x00000001437A4610
bool sub_00000001437A4780(unsigned char, void*);   // 0x00000001437A4780
bool sub_00000001437A48A0(unsigned char, void*);   // 0x00000001437A48A0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001437A4CB0(int);   // 0x00000001437A4CB0

// 0x00000001437A4210
int sub_00000001437A4210(unsigned char in, Object_1437A4210_1* out, Object_1437A4210* state)
{
    switch (state->n00 >> 26 & 3)
    {
    case 0:
        if (!sub_00000001437A4610(in, state))
        {
            return 3;
        }
        if (!(state->n00 >> 28 & 3))
        {
            out->n00 = state->n00 & 0xFFFFFF;
            return 0;
        }
        state->n00 = state->n00 & 0xF3FFFFFF | 0x4000000;
        return 1;
    case 1:
        if (!sub_00000001437A4780(in, state))
        {
            state->n00 &= 0xF3FFFFFF;
            return 3;
        }
    default:
        if (state->n00 >> 28 & 3)
        {
            if (!sub_00000001437A48A0(in, state))
            {
                state->n00 &= 0xF3FFFFFF;
                return 3;
            }
            ((Bits32_26_2*)&state->n00)->b = (state->n00 >> 26 & 3) + 1;
            if ((((Bits32_28_2*)&state->n00)->b = (state->n00 >> 28 & 3) - 1))
            {
                return 1;
            }
        }
        state->n00 &= 0xF3FFFFFF;
        if (sub_00000001437A4CB0(state->n00 & 0xFFFFFF))
        {
            return 3;
        }
        out->n00 = state->n00 & 0xFFFFFF;
        return 0;
    }
}
