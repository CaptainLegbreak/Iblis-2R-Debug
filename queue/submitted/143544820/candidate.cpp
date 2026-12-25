// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143544820;
struct Object_143544820_1;
struct Object_143544820
{
    int n00;                            // 0x00
};
struct Object_143544820_1
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
void* sub_0000000143544970(void*);   // 0x0000000143544970
void* sub_00000001435471D0(void*);   // 0x00000001435471D0
extern "C" int memcmp(const void*, const void*, unsigned long long);

// 0x0000000143544820
int sub_0000000143544820(void* pArg1, void* pArg2)
{
    int nLocal1 = (int)(long long)sub_00000001435471D0(pArg2);
    int nLocal2 = (int)(long long)sub_00000001435471D0(pArg1);
    unsigned long long nLocal3 = (unsigned long long)(unsigned int)(((Object_143544820*)sub_0000000140344000(&nLocal2, &nLocal1))->n00 + 1);
    return memcmp(sub_0000000143544970(pArg1), &((Object_143544820_1*)sub_0000000143544970(pArg2))->n00, nLocal3);
}
