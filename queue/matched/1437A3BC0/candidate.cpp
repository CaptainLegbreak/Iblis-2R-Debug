// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437A3BC0;
struct Bits32_0_24 { unsigned int b : 24; };
struct Object_1437A3BC0
{
    unsigned int n00;                   // 0x00
};

int sub_00000001437A3D00(int, void*, void*);   // 0x00000001437A3D00
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001437A4210(unsigned char, void*, void*);   // 0x00000001437A4210
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001437A3BC0
int sub_00000001437A3BC0(unsigned char in, void* out, Object_1437A3BC0* state)
{
    if (!(state->n00 >> 24 & 3))
    {
        int nLocal2;
        int result = sub_00000001437A4210(in, &nLocal2, state);
        if (result)
        {
            return result;
        }
        ((Bits32_0_24*)&state->n00)->b = nLocal2;
    }
    return sub_00000001437A3D00(state->n00 & 0xFFFFFF, out, state);
}
