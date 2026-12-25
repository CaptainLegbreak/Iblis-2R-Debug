// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404510D0;
struct Object_1404510D0
{
    unsigned long long n00;             // 0x00
};

unsigned long long* sub_0000000140093340();   // 0x00000001404510C0
int __stdio_common_vsscanf(unsigned long long, char const*, unsigned long long, char const*, void*, char*);   // 0x0000000143ACE930

// 0x00000001404510D0
int sub_00000001404510D0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    return __stdio_common_vsscanf(((Object_1404510D0*)sub_0000000140093340())->n00, (char const*)pArg1, 0xFFFFFFFFFFFFFFFFULL, (char const*)pArg2, pArg3, (char*)pArg4);
}
