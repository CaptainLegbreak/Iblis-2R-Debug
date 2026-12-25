// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct File;

File* FileManagerOpenLocale(char const*, unsigned int, char const*);   // 0x00000001419A85F0
void sub_00000001419A8760(void**);   // 0x00000001419A8760

// 0x00000001419A87A0
unsigned char sub_00000001419A87A0(void* pArg1)
{
    void* pLocal1 = FileManagerOpenLocale((char const*)pArg1, 1000, 0);
    bool nLocal2 = pLocal1 != 0;
    sub_00000001419A8760(&pLocal1);
    return (unsigned char)nLocal2;
}
