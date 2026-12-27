// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435F0A00;
struct Object_1435F0A00
{
    unsigned char n00;                  // 0x00
};

int sub_0000000140FAF2F0(void*);   // 0x0000000140FAF2F0
namespace cas {
long long ToHexString(char*, unsigned long long, unsigned char const*, unsigned long long);   // 0x0000000143776E70
// iblis: differs the types here are placeholders, and the code is the same
}

// 0x00000001435F0A00
long long sub_00000001435F0A00(void* dst, unsigned long long dstLen, Object_1435F0A00* key)
{
    return cas::ToHexString((char*)dst, dstLen, (unsigned char const*)(&key->n00), (unsigned long long)(unsigned int)sub_0000000140FAF2F0(&key->n00));
}
