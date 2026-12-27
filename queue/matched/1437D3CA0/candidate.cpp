// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001437D3F60(void*, unsigned char, unsigned char, unsigned char);   // 0x00000001437D3F60
int sub_00000001437D4040(float);   // 0x00000001437D4040
void* sub_00000001437D42F0(int, unsigned int);   // 0x00000001437D42F0
int sub_00000001437D49F0(void*, unsigned char, void*);   // 0x00000001437D49F0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001437D3CA0
int sub_00000001437D3CA0(float f, void* result)
{
    unsigned int bits = sub_00000001437D4040(f);
    unsigned char ieeeSign = bits >> 31 & 1 ? true : false;
    int ieeeMantissa = bits & 0x7FFFFF;
    int ieeeExponent = bits >> 23 & 0xFF;
    if (ieeeExponent == 255 || ieeeExponent == 0 && ieeeMantissa == 0)
        return sub_00000001437D3F60(result, ieeeSign, ieeeExponent != 0 ? true : false, ieeeMantissa != 0 ? true : false);
    void* v = sub_00000001437D42F0(ieeeMantissa, ieeeExponent);
    return sub_00000001437D49F0(v, ieeeSign, result);
}
