// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435F0A00;
struct Object_1435F0A00
{
    unsigned char n00;                  // 0x00
};

int sub_0000000140FAF2F0(void*);   // 0x0000000140FAF2F0
long long sub_0000000143776E70(char*, unsigned long long, unsigned char const*, unsigned long long);   // 0x0000000143776E70

// 0x00000001435F0A00
long long sub_00000001435F0A00(void* pArg1, unsigned long long nArg2, Object_1435F0A00* pArg3)
{
    return sub_0000000143776E70((char*)pArg1, nArg2, (unsigned char const*)(&pArg3->n00), (unsigned long long)(unsigned int)sub_0000000140FAF2F0(&pArg3->n00));
}
