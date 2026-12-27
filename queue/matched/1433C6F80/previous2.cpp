// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433C6F80;
struct Object_1433C6F80
{
    void* p00;                          // 0x00
};

unsigned long long* sub_0000000140093340();   // 0x00000001404510C0
int __stdio_common_vsscanf(unsigned long long, char const*, unsigned long long, char const*, void*, char*);   // 0x0000000143ACE930

// 0x00000001433C6F80
int sub_00000001433C6F80(void* _Buffer, void* _Format, void* _Locale, void* _ArgList)
{
    return __stdio_common_vsscanf((long long)((Object_1433C6F80*)sub_0000000140093340())->p00 | 1, (char const*)_Buffer, 0xFFFFFFFFFFFFFFFFULL, (char const*)_Format, _Locale, (char*)_ArgList);
}
